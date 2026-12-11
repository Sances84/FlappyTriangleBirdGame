#include "Math.h"

Vector2f Vector2iToVector2f(Vector2i val) {
	return Vector2f(static_cast<float>(val.x), static_cast<float>(val.y));
}

Vector2i Vector2fToVector2i(Vector2f val) {
	return Vector2i(static_cast<int>(val.x), static_cast<int>(val.y));
}

const char* StringToChars(const std::string& str) {
    return str.c_str();
}
