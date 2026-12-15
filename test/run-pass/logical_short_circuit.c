/* Copyright (C) 2026 Novavero AI Inc.
 * This file is part of M2-Planet.
 *
 * M2-Planet is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * M2-Planet is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with M2-Planet.  If not, see <http://www.gnu.org/licenses/>.
 */

/* && and || evaluate their right operand only when the left one leaves the
 * result open, and yield 0 or 1: on their own, as the condition and inside
 * the arms of a conditional expression, in a for condition, and after a
 * comma in a condition. */

int calls;

int count(int value)
{
	calls = calls + 1;
	return value;
}

int main()
{
	int* p = 0;
	int i;

	calls = 0;
	if(0 && count(1)) return 1;
	if(calls != 0) return 2;
	if(!(1 || count(1))) return 3;
	if(calls != 0) return 4;
	if(!(1 && count(1))) return 5;
	if(calls != 1) return 6;
	if(0 || count(0)) return 7;
	if(calls != 2) return 8;

	if((2 && 4) != 1) return 9;
	if((0 || 4) != 1) return 10;
	if((0 || 0) != 0) return 11;

	/* p is null, so *p must not be read. */
	if(p && *p) return 12;

	calls = 0;
	if((0 && count(1) ? 5 : 6) != 6) return 13;
	if((1 ? 0 || count(3) : count(4)) != 1) return 14;
	if(calls != 1) return 15;

	calls = 0;
	for(i = 0; i < 3 && count(1); i = i + 1)
	{
	}
	if(calls != 3) return 16;

	calls = 0;
	if(i = 0, i || count(0)) return 17;
	if(calls != 1) return 18;

	return 0;
}
