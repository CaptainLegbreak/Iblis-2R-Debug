// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct Object_140C107F0;
struct Object_140C107F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    int n60;                            // 0x60
    char _unk0x64[0xC];
    int n70;                            // 0x70
    char _unk0x74[0x6C];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
};
struct D2GameStrc
{
    char _unk0x00[0x128];
    unsigned short wVersion;            // 0x128
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C107F0
int sub_0000000140C107F0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg3 < 0)
    {
        return 0;
    }
    Object_140C107F0 tLocal1;
    UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&tLocal1.n10));
    tLocal1.p08 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal1.n10), (D2CoordStrc*)(&tLocal1), 1);
    if (!tLocal1.p08)
    {
        return 0;
    }
    memset(&tLocal1.p20, 0, 200);
    tLocal1.p20 = pArg2;
    tLocal1.p28 = 0;
    tLocal1.p30 = pArg1;
    tLocal1.n5A = pArg1->wVersion;
    tLocal1.n40 = nArg3;
    tLocal1.n44 = 3;
    tLocal1.n48 = tLocal1.n00;
    tLocal1.n4C = tLocal1.n04;
    tLocal1.p50 = tLocal1.p08;
    tLocal1.n58 = 1;
    tLocal1.n60 = nArg4;
    tLocal1.n38 = sub_0000000140C09330((UNIT*)pArg2, 0);
    tLocal1.n70 = nArg5;
    if (UnitGetType((UNIT*)pArg2) == 1 && (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xF55) == 391 || UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xF55) == 735))
    {
        tLocal1.nE0 = 1;
    }
    tLocal1.nE0 |= nArg6;
    return (int)(long long)GAME_CreateItemEx(pArg1, &tLocal1.p20, 0);
}
