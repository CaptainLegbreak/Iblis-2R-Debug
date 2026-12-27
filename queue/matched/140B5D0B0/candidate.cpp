// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B5B680;
struct Object_140B5BCF0;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D0B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B5D0B0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140B5B680(Object_140B5B680*, int, int, int, int);   // 0x0000000140B5B680
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BCF0(Object_140B5BCF0*, int, int, int);   // 0x0000000140B5BCF0

// 0x0000000140B5D0B0
void DRLGMAZE_ScanReplaceSpecialPreset(void* pArg1, Object_140B5D0B0* pArg2, Object_140B5D0B0_1* pArg3)
{
    if (!sub_0000000140B5B680((Object_140B5B680*)pArg1, pArg2->n00, pArg2->n04, pArg2->n08, 0))
    {
        void* ptTemp = sub_0000000140B5BCF0((Object_140B5BCF0*)pArg1, pArg2->n0C, pArg2->n04, pArg2->n08);
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
    }
    if (pArg3)
    {
        ++pArg3->n00;
        pArg3->n00 = pArg3->n00 % 4;
    }
}
