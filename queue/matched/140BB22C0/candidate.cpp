// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2DataTablesStrc;
struct D2GameStrc;
struct D2ItemCreateStrc;
struct D2SeedStrc;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140BB99A0;
struct Object_140BB99A0_1;
struct ROOM;
struct UNIT;
struct Object_140BB22C0;
struct Object_140BB22C0_1;
struct Object_140BB22C0_2;
struct Object_140BB22C0_3;
struct Object_140BB22C0_4;
struct Object_140BB22C0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x21];
    unsigned short n128;                // 0x128
};
struct Object_140BB22C0_1
{
    char _unk0x00[0x13C8];
    unsigned char n13C8;                // 0x13C8
};
struct Object_140BB22C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BB22C0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0xC];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x70];
};
struct Object_140BB22C0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_0000000140411090(void*);   // 0x0000000140411090
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BB8380(void*);   // 0x0000000140BB8380
int sub_0000000140BB99A0(void*, Object_140BB99A0*, Object_140BB99A0_1*);   // 0x0000000140BB99A0
int sub_0000000140BB9C60(void*, void*, int);   // 0x0000000140BB9C60
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
void ItemInitGUID(UNIT*, unsigned char);   // 0x0000000140C09D00
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int strcmp(const char*, const char*);

// 0x0000000140BB22C0
int sub_0000000140BB22C0(Object_140BB22C0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = !strcmp((const char*)pArg3, "destroy");
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal2), (Object_140BB99A0_1*)(&nLocal3)))
    {
        nLocal2 = 0;
        nLocal3 = 0x7FFFFFFF;
    }
    Object_140BB22C0_1* pLocal4 = (Object_140BB22C0_1*)DataTablesGetInstance(pArg1->n106);
    nLocal3 = sub_0000000140382210((void*)(long long)nLocal3 < sub_0000000140411090(&pLocal4->n13C8) ? (void*)(long long)nLocal3 : (void*)sub_0000000140411090(&pLocal4->n13C8));
    Object_140BB22C0_4* pLocal5 = (Object_140BB22C0_4*)sub_000000014040F100(pArg1->n106, nLocal2);
    int nLocal6 = nLocal2;
    for (; nLocal6 < nLocal3 && (pLocal5 = (Object_140BB22C0_4*)sub_000000014040F100(pArg1->n106, nLocal6), pLocal5); ++nLocal6)
    {
        void* pLocal7;
        UNITS_GetCoords((Object_1409F7650*)pArg2, (Object_1409F7650_1*)(&pLocal7));
        Object_140BB22C0_2 tLocal9;
        void* pLocal8 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal7), (D2CoordStrc*)(&tLocal9), 1);
        if (!pLocal8)
        {
            break;
        }
        Object_140BB22C0_3 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = pArg2;
        tLocal10.p10 = pArg1;
        tLocal10.n3A = pArg1->n128;
        tLocal10.n20 = sub_000000014095E120(pArg1->n106, pLocal5->n28);
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal9.n00;
        tLocal10.n2C = tLocal9.n04;
        tLocal10.p30 = pLocal8;
        tLocal10.n58 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
        tLocal10.n5C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
        tLocal10.n38 = 1;
        tLocal10.n40 = 7;
        tLocal10.n18 = g_00000001499C1FD4;
        tLocal10.n50 = nLocal6;
        tLocal10.n3C = 1;
        void* pLocal11 = GAME_CreateItemEx((D2GameStrc*)pArg1, (D2ItemCreateStrc*)(&tLocal10), 0);
        if (pLocal11 && (sub_0000000140BB8380(pLocal11), ItemInitGUID((UNIT*)pLocal11, 0), !g_00000001499C1FD0))
        {
            UNITS_SetFlag((UNIT*)pLocal11, 0x8000, 1);
        }
        if (nLocal1)
        {
            sub_0000000140BB9C60(pArg1, pLocal8, 0);
        }
    }
    return 1;
}
