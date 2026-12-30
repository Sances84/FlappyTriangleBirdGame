/*
    Flappy Triangle Bird Game
    Copyright (C) 2027 Sances84

    This program is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    any later version.

    This program is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/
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
