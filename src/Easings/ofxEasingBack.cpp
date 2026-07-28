#include "ofxEasingBack.h"

float ofxEasingBack::easeIn (float t,float b , float c, float d) const {
	float s = 1.70158f;
	const float normalized = t / d;
	return c * normalized * normalized * ((s + 1) * normalized - s) + b;
}
float ofxEasingBack::easeOut(float t,float b , float c, float d) const {
	float s = 1.70158f;
	const float normalized = t / d - 1;
	return c * (normalized * normalized * ((s + 1) * normalized + s) + 1) + b;
}

float ofxEasingBack::easeInOut(float t,float b , float c, float d) const {
	const float s = 1.70158f * 1.525f;
	float normalized = t / (d / 2);
	if (normalized < 1) {
		return c / 2 * normalized * normalized
			* ((s + 1) * normalized - s) + b;
	}
	normalized -= 2;
	return c / 2 * (normalized * normalized
		* ((s + 1) * normalized + s) + 2) + b;
}
