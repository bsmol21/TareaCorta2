#include "Tabla_Comparaciones.h"
#include <iostream>
#include <string>

using namespace std;

bool Tabla_Comparaciones::fueraP_mayor_dentroP(string FP, string DP) {
	int fp, dp;
	if (FP == "^") {
		fp == 4;
	}else if (FP == "*" || FP == "/") {
		fp == 2;
	}
	else if (FP == "+" || FP == "-") {
		fp == 1;
	}
	else if (FP == "(") {
		fp == 5;
	}

	if (DP == "^") {
		dp == 3;
	}
	else if (DP == "*" || DP == "/") {
		dp == 2;
	}
	else if (DP == "+" || DP == "-") {
		dp == 1;
	}
	else if (DP == "(") {
		dp == 0;
	}

	if (fp > dp) {
		return true;
	}
	else {
		return false;
	}
}