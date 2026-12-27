// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2CoordStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    void* _unk0x08[1];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D948B0
void sub_0000000140D948B0(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* hRoom = UnitGetRoom(pArg2);
    unsigned int nLocal1 = sub_0000000140491090(sub_0000000140D99D20(pArg1, hRoom), 100);
    if (nLocal1 > 70)
    {
        D2CoordStrc tLocal2;
        UNITS_GetCoords(pArg2, &tLocal2);
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140C98E50(2, 103, tLocal2.nX, tLocal2.nY, (D2GameStrc*)pArg1, (UNIT*)hRoom, 1, 0, 0, nullptr);
    }
}
