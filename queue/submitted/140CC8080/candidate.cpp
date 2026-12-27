// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct ROOM;
struct Room_140263330;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CC8080
void* sub_0000000140CC8080(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6);
    if (pLocal1)
        return pLocal1;
    int nLocal2 = sub_00000001409E9F90(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = UnitGetGameX(pArg2);
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    int nLocal6;
    unsigned char nLocal7;
    if (sub_0000000140A35850((Room_140263330*)pLocal5, nLocal4, nLocal3, nLocal2, 64) && (nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 106), (nLocal7 = pArg1->gameVersion, sub_000000014049F0B0(nLocal7, nLocal6, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    sub_0000000140CC98F0(pArg1, pArg2, 20);
    return nullptr;
}
