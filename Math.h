#pragma once
#include <string>
using namespace std;

struct Vector2f {
	float x, y;
	Vector2f() {
		this->x = 0;
		this->y = 0;
	};
	Vector2f(float x, float y) {
 		this->x = x;
 		this->y = y;
	};
	std::string ToString() const {
	    return "(" + std::to_string(x) + ", " + std::to_string(y) + ")";
	};
};

struct Vector2i {
	int x, y;
	Vector2i() {
		this->x = 0;
		this->y = 0;
	};
	Vector2i(int x, int y) {
 		this->x = x;
 		this->y = y;
	};
	std::string ToString() const {
	    return "(" + std::to_string(x) + ", " + std::to_string(y) + ")";
	};
};

Vector2f Vector2iToVector2f(Vector2i val);
Vector2i Vector2fToVector2i(Vector2f val);
const char* StringToChars(std::string str);
