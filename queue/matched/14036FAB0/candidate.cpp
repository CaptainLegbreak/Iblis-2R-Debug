// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DataTablesStrc;
struct Object_140357670_1;
struct Object_140357670_2;
struct ROOM;
struct UNIT;
struct Object_14036FAB0;
struct Object_14036FAB0_1;
struct Object_14036FAB0_2;
struct Object_14036FAB0_3;
struct Object_14036FAB0_4;
struct Object_14036FAB0_5;
struct Object_14036FAB0_6;
struct Object_14036FAB0_7;
struct Object_14036FAB0_8;
struct Object_14036FAB0_9;
struct Object_14036FAB0_10;
struct alignas(8) Object_14036FAB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    Object_14036FAB0_9* p18;            // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int n28;                            // 0x28
    int _unk0x2C;
    void* p30;                          // 0x30
    Object_14036FAB0_4* p38;            // 0x38
    Object_14036FAB0_6* p40;            // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    void* p58;                          // 0x58
};
struct Object_14036FAB0_1
{
    char _unk0x00[0x518];
    void* p518;                         // 0x518
};
struct Object_14036FAB0_2
{
    int n00;                            // 0x00
};
struct Object_14036FAB0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14036FAB0_4
{
    char _unk0x00[0x48];
    Object_14036FAB0_5* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_14036FAB0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14036FAB0_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14036FAB0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036FAB0_8
{
    long long _unk0x00[7];
};
struct Object_14036FAB0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036FAB0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014037A560(void*, void*);   // 0x000000014037A560
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140388800(void*);   // 0x0000000140388800
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140421910();   // 0x0000000140421910
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090C7F0(void*);   // 0x000000014090C7F0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_00000001409D1660(int*, int*);   // 0x00000001409D1660
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_0000000142D05EB0(void*);   // 0x0000000142D05EB0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0

// 0x000000014036FAB0
void sub_000000014036FAB0()
{
    Object_14036FAB0 tLocal1;
    tLocal1.p10 = sub_000000014039CEC0(sub_0000000140367E00());
    tLocal1.p30 = UnitGetRoom((UNIT*)tLocal1.p10);
    if (!tLocal1.p30)
    {
        return;
    }
    Object_14036FAB0_1* pLocal2 = (Object_14036FAB0_1*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)tLocal1.p10));
    tLocal1.n28 = RoomGetLevelID(tLocal1.p30);
    int nLocal3 = UnitGetGameX((UNIT*)tLocal1.p10);
    tLocal1.n00 = UnitGetGameY((UNIT*)tLocal1.p10);
    void* pLocal4 = sub_000000014090C7F0(tLocal1.p30);
    tLocal1.n0C = sub_0000000140421910();
    void* pLocal5 = sub_00000001419D95A0(pLocal2->p518, tLocal1.n0C, 0);
    int nLocal6 = 180;
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Level:         %d", tLocal1.n28);
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Seed:          %u", ((Object_14036FAB0_2*)g_0000000149D2BAA0)->n00);
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Coords:        %i, %i", nLocal3, tLocal1.n00);
    tLocal1.p38 = (Object_14036FAB0_4*)((Object_14036FAB0_3*)UnitGetRoom((UNIT*)tLocal1.p10))->p18;
    if (tLocal1.p38 && tLocal1.p38->n7C == 2)
    {
        tLocal1.n04 = nLocal3;
        tLocal1.n08 = tLocal1.n00;
        sub_00000001409D1660(&tLocal1.n04, &tLocal1.n08);
        tLocal1.p40 = (Object_14036FAB0_6*)tLocal1.p38->p48->p08;
        tLocal1.n50 = tLocal1.p40->n18;
        tLocal1.n54 = tLocal1.p40->n1C;
        tLocal1.n48 = tLocal1.n04;
        tLocal1.n4C = tLocal1.n08;
        void* pLocal7 = (void*)(*(long long*)((char*)&tLocal1 + 72));
        tLocal1.p58 = sub_0000000140357670((Object_140357670_1*)(&pLocal7), (Object_140357670_2*)(&tLocal1.n50));
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"Preset Coords: %i, %i", *(int*)((char*)&tLocal1 + 88), *(int*)((char*)&tLocal1 + 92));
    }
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Preset:        %s", pLocal4);
    if (tLocal1.n0C)
    {
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"SoundEnv:      %s", pLocal5);
    }
    sub_0000000142D05EB0(&tLocal1.n20);
    if (sub_0000000140388800(&tLocal1.n20))
    {
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"Biomes:        %s (current)", c_str(&((Object_14036FAB0_7*)sub_00000001403888C0(&tLocal1.n20))->n08));
        Object_14036FAB0_8 tLocal8;
        sub_0000000142D05EE0(&tLocal8);
        void* pLocal9 = &tLocal8;
        tLocal1.p18 = (Object_14036FAB0_9*)sub_0000000140396440(pLocal9);
        void* pLocal10 = sub_00000001403978C0(pLocal9);
        for (; tLocal1.p18 != pLocal10; tLocal1.p18 = (Object_14036FAB0_9*)(&tLocal1.p18->n08))
        {
            void* pLocal11 = tLocal1.p18;
            if (sub_000000014037A560(pLocal11, &tLocal1.n20))
            {
                nLocal6 += 10;
                sub_00000001416D4C10(20, nLocal6, (void*)"\t\t  %s", c_str(&((Object_14036FAB0_10*)sub_00000001403888E0(pLocal11))->n08));
            }
        }
        sub_0000000140386C80(&tLocal8);
    }
    sub_0000000140386E20((void**)(&tLocal1.n20));
}
