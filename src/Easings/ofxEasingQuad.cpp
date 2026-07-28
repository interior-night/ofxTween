#include "ofxEasingQuad.h"

float ofxEasingQuad::easeIn (float t,float b , float c, float d)  const{
	const float normalized = t / d;
	return c * normalized * normalized + b;
}
float ofxEasingQuad::easeOut(float t,float b , float c, float d)  const{
	const float normalized = t / d;
	return -c * normalized * (normalized - 2) + b;
}

float ofxEasingQuad::easeInOut(float t,float b , float c, float d)  const{
	float normalized = t / (d / 2);
	if (normalized < 1) {
		return c / 2 * normalized * normalized + b;
	}
	normalized -= 1;
	return -c / 2 * (normalized * (normalized - 2) - 1) + b;
}
