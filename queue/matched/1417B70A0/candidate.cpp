// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417B70A0;
struct Object_1417B70A0_1;
struct Object_1417B70A0_2;
struct Object_1417B70A0_3;
struct Object_1417B70A0
{
    int _unk0x00[3];
};
struct Object_1417B70A0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
};
struct Object_1417B70A0_2
{
    long long _unk0x00[2];
};
struct Object_1417B70A0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D2300(void*);   // 0x00000001413D2300
void sub_00000001417BE3D0(void*, void*);   // 0x00000001417BE3D0

extern Object_1417B70A0 g_0000000145FE0AB0;   // 0x0000000145FE0AB0
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1417B70A0 g_0000000145FE0AC0;   // 0x0000000145FE0AC0
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1417B70A0_2 g_0000000145FE0B00;   // 0x0000000145FE0B00

// 0x00000001417B70A0
void* sub_00000001417B70A0(Object_1417B70A0_3* pArg1, int nArg2)
{
    Object_1417B70A0_1 tLocal1;
    *(Object_1417B70A0*)(&tLocal1) = g_0000000145FE0AB0;
    *(Object_1417B70A0_2*)(&tLocal1.n0C) = g_0000000145FE0B00;
    *(Object_1417B70A0*)(&tLocal1.n1C) = g_0000000145FE0AC0;
    void* pLocal2 = &pArg1->n48;
    sub_00000001417BE3D0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2300(&pArg1->n48);
}
