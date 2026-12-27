// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D76F80;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D76F80
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D76F80* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D771C0(void*, int);   // 0x0000000140D771C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D76F80
int sub_0000000140D76F80(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    void* pLocal1 = nullptr;
    Object_140D76F80** pLocal2 = nullptr;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 730);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return 0;
    int nLocal4 = sub_0000000140D771C0(pArg2, nLocal3);
    if (nLocal4 != 7)
        sub_0000000140D76B60(pArg1, pArg2, nLocal3, 0);
    pLocal2 = (Object_140D76F80**)sub_0000000140D78CD0(pArg1->gameVersion, pLocal1, nLocal4);
    if (!pLocal2)
        return 0;
    Object_140D76F80* pLocal5 = *pLocal2;
    while (pLocal5)
    {
        if (pLocal5->n04 == nLocal3)
            return 1;
        pLocal5 = pLocal5->p18;
    }
    return 0;
}
