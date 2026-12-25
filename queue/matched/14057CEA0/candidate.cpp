// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14057CEA0;
struct Object_14057CEA0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    char _unk0xB0[0x10];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
// iblis: differs the object is seen here through a placeholder type of this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014057CEA0
void sub_000000014057CEA0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
    {
        return;
    }
    Object_14057CEA0 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x2003;
    tLocal2.p08 = pLocal1;
    tLocal2.n3C = 0;
    tLocal2.n40 = 1;
    tLocal2.n68 = -1;
    tLocal2.n20 = 287;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal2.nA0);
    void* pLocal3 = UNITS_GetSeed((UNIT*)pLocal1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal4 < 3 && nLocal5 < 25; ++nLocal4, ++nLocal5)
    {
        int nLocal6 = tLocal2.nA0 + sub_0000000140491100(pLocal3, tLocal2.nA8);
        int nLocal7 = tLocal2.nA4 + sub_0000000140491100(pLocal3, tLocal2.nAC);
        tLocal2.n24 = nLocal6;
        tLocal2.n28 = nLocal7;
        if (!COLLISION_CheckMask((ROOM*)pArg1, tLocal2.n24, tLocal2.n28, 5))
        {
            sub_000000014061AB90(&tLocal2, 0);
        }
        else
        {
            --nLocal4;
        }
    }
}
