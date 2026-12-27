// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_14061D520;
struct Object_14061D520
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x14];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014061D520
void MISSILE_SpawnFollowUp(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14061D520 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    if (sub_0000000140A65920((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg1)))
    {
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 5;
        if (nArg3 > 0)
        {
            tLocal1.n5C = nArg3;
            tLocal1.n00 |= 0x8000;
        }
        if (nArg4 > 0)
        {
            tLocal1.n44 = nArg4;
            tLocal1.n00 |= 8;
        }
        tLocal1.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal1.p10 = pArg1;
        tLocal1.n20 = nArg2;
        tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal1.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal1.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal1.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal1.n44 = tLocal1.n40 * 2 - 2;
        sub_000000014061AB90(&tLocal1, 0);
        sub_0000000140AF0910(pArg1);
    }
}
