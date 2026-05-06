#pragma once
#include "pch.h"
int getProcId();
int getExPROCID();
int EXSearch(BYTE BypaRep[], SIZE_T size);
int SINGLEAOBSCAN2(BYTE BypaRep[], SIZE_T size);
int SINGLEAOBSCAN3(BYTE BypaRep[], SIZE_T size);
int SINGLEAOBSCAN(BYTE BypaRep[], SIZE_T size);
void AOBREPSILENT2(BYTE BypaRep[], BYTE write[], SIZE_T size, SIZE_T sizee, int numbers);
bool AOBREP(HANDLE phandle, BYTE BypaRep[], BYTE write[], SIZE_T size);