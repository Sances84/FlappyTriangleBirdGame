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
