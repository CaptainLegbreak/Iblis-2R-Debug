// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2CoordStrc;
struct D2GameStrc;
struct Object_14090DF90;
struct Object_140C08D80;
struct Object_140D8A3C0;
struct ROOM;
struct UNIT;
struct Object_140C07DC0;
struct Object_140C07DC0_1;
struct Object_140C07DC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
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
    char _unk0x64[0x7C];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
};
struct Object_140C07DC0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
    char _unk0x107[0x21];
    unsigned short n128;                // 0x128
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
int sub_0000000140C08D80(Object_140C08D80*, void*, int, int, int);   // 0x0000000140C08D80
int sub_0000000140D8A3C0(Object_140D8A3C0*, int, unsigned char, int);   // 0x0000000140D8A3C0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C07DC0
void* sub_0000000140C07DC0(Object_140C07DC0_1* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    int nLocal2 = RoomGetLevelID((ROOM*)pArg2);
    int nLocal3 = sub_0000000140D8A3C0((Object_140D8A3C0*)pArg1, nLocal2, pArg1->n104, pArg1->n106 != (E8)1);
    if (nLocal3 > 1)
    {
        --nLocal3;
    }
    void* pLocal4 = sub_000000014090DF90((Object_14090DF90*)pArg2);
    int nLocal5 = -1;
    int nLocal6 = 0;
    for (; nLocal6 < 6; ++nLocal6)
    {
        nLocal5 = sub_0000000140C08D80((Object_140C08D80*)pArg1, pLocal4, nLocal3, nArg4, nArg5);
        if (nLocal5 < 0)
        {
            continue;
        }
        if (sub_0000000140A45AB0((unsigned char)pArg1->n106, nLocal5))
        {
            break;
        }
    }
    if (nLocal5 < 0)
    {
        return 0;
    }
    Object_140C07DC0 tLocal1;
    memcpy(&tLocal1.n10, pArg3, 8);
    tLocal1.p08 = sub_0000000140C05420((D2GameStrc*)pArg1, (ROOM*)pArg2, (D2CoordStrc*)(&tLocal1.n10), (D2CoordStrc*)(&tLocal1), 1);
    if (tLocal1.p08)
    {
        memset(&tLocal1.p20, 0, 200);
        tLocal1.p20 = pArg6;
        tLocal1.p28 = pLocal4;
        tLocal1.p30 = pArg1;
        tLocal1.n5A = pArg1->n128;
        tLocal1.n40 = nLocal5;
        tLocal1.n44 = 3;
        tLocal1.n48 = tLocal1.n00;
        tLocal1.n4C = tLocal1.n04;
        tLocal1.p50 = tLocal1.p08;
        tLocal1.n58 = 1;
        tLocal1.n60 = 0;
        tLocal1.n38 = nLocal3;
        tLocal1.nE0 |= 64;
        tLocal1.p18 = GAME_CreateItemEx(pArg1, &tLocal1.p20, 0);
        return tLocal1.p18;
    }
    return 0;
}
