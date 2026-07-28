#include "ofxEasingCirc.h"

float ofxEasingCirc::easeIn (float t,float b , float c, float d) const {
	const float normalized = t / d;
	return -c * (sqrt(1 - normalized * normalized) - 1) + b;
}
float ofxEasingCirc::easeOut(float t,float b , float c, float d) const {
	const float normalized = t / d - 1;
	return c * sqrt(1 - normalized * normalized) + b;
}

float ofxEasingCirc::easeInOut(float t,float b , float c, float d) const {
	float normalized = t / (d / 2);
	if (normalized < 1) {
		return c / 2 * (1 - sqrt(1 - normalized * normalized)) + b;
	}
	normalized -= 2;
	return c / 2 * (sqrt(1 - normalized * normalized) + 1) + b;
}
