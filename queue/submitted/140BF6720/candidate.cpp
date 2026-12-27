// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CoordStrc;
struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140BF6720;
struct ROOM;
struct Object_140BF6720
{
    UNIT* p00;                          // 0x00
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
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    short wVersion;                     // 0x128
};

int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C09330(void*, int);   // 0x0000000140C09330
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140BF6720
void* sub_0000000140BF6720(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014095E120(pArg1->gameVersion, nArg3);
    if (nLocal1 != -1)
    {
        void* pLocal2;
        UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal2));
        D2CoordStrc tLocal3;
        UNIT* pLocal4 = sub_0000000140C05420(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal2), &tLocal3, 1);
        if (pLocal4)
        {
            Object_140BF6720 tLocal5;
            memset(&tLocal5, 0, 200);
            tLocal5.p00 = pArg2;
            tLocal5.p08 = nullptr;
            tLocal5.p10 = pArg1;
            tLocal5.n3A = pArg1->wVersion;
            tLocal5.n20 = nLocal1;
            tLocal5.n24 = 3;
            tLocal5.n28 = tLocal3.nX;
            tLocal5.n2C = tLocal3.nY;
            tLocal5.p30 = pLocal4;
            tLocal5.n38 = 1;
            tLocal5.n40 = nArg4;
            tLocal5.n18 = sub_0000000140C09330(pArg2, 0);
            return GAME_CreateItemEx(pArg1, &tLocal5, 0);
        }
    }
    return nullptr;
}
