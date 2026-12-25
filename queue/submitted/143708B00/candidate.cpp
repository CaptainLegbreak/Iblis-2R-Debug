// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall VerSetConditionMask(void*, int, unsigned char);
extern "C" __declspec(dllimport) int __stdcall VerifyVersionInfoW(void*, int, void*);
struct Object_143708B00;
struct Object_143708B00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xFF];
    unsigned short n114;                // 0x114
    unsigned short n116;                // 0x116
    unsigned char n118;                 // 0x118
    char _unk0x119[0x7];
};


// 0x0000000143708B00
bool sub_0000000143708B00(unsigned short nArg1, unsigned short nArg2, unsigned short nArg3)
{
    Object_143708B00 tLocal1;
    tLocal1.n00 = 284;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    __stosb((unsigned char*)(&tLocal1.n14), 0, 256);
    tLocal1.n114 = 0;
    tLocal1.n116 = 0;
    __stosb((unsigned char*)(&tLocal1.n118), 0, 4);
    void* pLocal2 = VerSetConditionMask(VerSetConditionMask(VerSetConditionMask(0, 2, 3), 1, 3), 32, 3);
    tLocal1.n04 = nArg1;
    tLocal1.n08 = nArg2;
    tLocal1.n114 = nArg3;
    return VerifyVersionInfoW(&tLocal1, 35, pLocal2) != 0;
}
