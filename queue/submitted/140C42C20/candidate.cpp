// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
    char _unk0x74[0x28];
    int an9C[1];                            // 0x9C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140ADBBB0(void*);   // 0x0000000140ADBBB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140C328E0(void*, void*, void*, void*);   // 0x0000000140C328E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C32E40(void*, void*, void*, void*, int);   // 0x0000000140C32E40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C42C20
void sub_0000000140C42C20(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, void* pArg4)
{
#line 6392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18F9);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = sub_0000000140C328E0(pArg1, hMissile, pArg3, pArg4);
    bool bLocal5 = false;
    switch (UnitGetType(pArg3))
    {
    case 1:
        switch (pLocal3->an70[1])
        {
        case 0:
            bLocal5 = true;
            break;
        case 3:
            bLocal5 = sub_0000000140ADBBB0(pArg3) || sub_0000000140ADBC60(pArg3);
            break;
        case 2:
            bLocal5 = sub_0000000140ADBBB0(pArg3) ? true : false;
            break;
        default:
            bLocal5 = sub_0000000140ADBC60(pArg3) ? true : false;
        }
        break;
    case 0:
        bLocal5 = pLocal3->an70[1] == 0;
    }
    if (pLocal3->an9C[0] >= 0 && !bLocal5)
    {
        int nLocal6 = (int)sub_000000014040F460(nLocal4, pLocal3->an9C[0], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x191D);
        sub_0000000140C32E40(pArg1, hMissile, pArg3, pArg4, nLocal6);
    }
}
