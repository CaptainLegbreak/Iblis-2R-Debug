// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;
struct Object_140E89400;
struct Object_140E89400
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
void MONSTERUNIQUE_MakeUnique(void*, void*);   // 0x0000000140CA9870
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E88350(unsigned char, UNIT*, UNIT*);   // 0x0000000140E88350

// 0x0000000140E89400
void D2GAME_SHRINES_Monster(unsigned char nArg1, Object_140E89400* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetGameY((UNIT*)pArg2->p10);
    int nLocal2 = UnitGetGameX((UNIT*)pArg2->p10);
    void* pLocal3 = pArg2->p10;
    void* pLocal4 = UnitFindNearestXY(nArg1, pLocal3, nLocal2, nLocal1, 0, (void*)sub_0000000140E88350);
    if (pLocal4)
    {
        MONSTERUNIQUE_MakeUnique(pArg2->p00, pLocal4);
    }
}
