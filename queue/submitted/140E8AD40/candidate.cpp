// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CoordStrc;
struct D2GameStrc;
struct Object_140E8AD40;
struct ROOM;
struct UNIT;
struct Object_140E8AD40
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x128];
    short n128;                             // 0x128
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* sub_0000000140C05F20(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C09330(void*, int);   // 0x0000000140C09330
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E8AD40
void* sub_0000000140E8AD40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg3 < 0)
        return nullptr;
    void* pLocal1;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&pLocal1));
    D2CoordStrc tLocal2;
    UNIT* pLocal3 = sub_0000000140C05420(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal1), &tLocal2, 1);
    if (!pLocal3)
        return nullptr;
    Object_140E8AD40 tLocal4;
    memset(&tLocal4, 0, 200);
    tLocal4.p00 = pArg2;
    tLocal4.p08 = nullptr;
    tLocal4.p10 = pArg1;
    tLocal4.n3A = pArg1->n128;
    tLocal4.n20 = nArg3;
    tLocal4.n24 = 3;
    tLocal4.n28 = tLocal2.nX;
    tLocal4.n2C = tLocal2.nY;
    tLocal4.p30 = pLocal3;
    tLocal4.n38 = 1;
    tLocal4.n40 = nArg4;
    tLocal4.n18 = sub_0000000140C09330(pArg2, 0);
    return sub_0000000140C05F20(pArg1, &tLocal4, 0);
}
