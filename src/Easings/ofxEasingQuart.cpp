#include "ofxEasingQuart.h"

float ofxEasingQuart::easeIn (float t,float b , float c, float d)  const{
	const float normalized = t / d;
	return c * normalized * normalized * normalized * normalized + b;
}
float ofxEasingQuart::easeOut(float t,float b , float c, float d)  const{
	const float normalized = t / d - 1;
	return -c * (normalized * normalized * normalized * normalized - 1) + b;
}

float ofxEasingQuart::easeInOut(float t,float b , float c, float d)  const{
	float normalized = t / (d / 2);
	if (normalized < 1) {
		return c / 2 * normalized * normalized * normalized * normalized + b;
	}
	normalized -= 2;
	return -c / 2
		* (normalized * normalized * normalized * normalized - 2) + b;
}
