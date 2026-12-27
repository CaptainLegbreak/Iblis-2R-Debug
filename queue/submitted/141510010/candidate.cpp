// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141510010;
struct Object_141510010_1;
struct Object_141510010_2;
struct Object_141510010
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141510010_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
};
struct Object_141510010_2
{
    int _unk0x00[3];
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001414D2390(void*);   // 0x00000001414D2390
void sub_000000014153D500(void*, void*);   // 0x000000014153D500

extern Object_141510010_2 g_0000000145F5FBA8;   // 0x0000000145F5FBA8

// 0x0000000141510010
void* sub_0000000141510010(Object_141510010* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141510010_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.f04 = 1.0f;
    tLocal2.n08 = 1;
    *(Object_141510010_2*)(&tLocal2.n0C) = g_0000000145F5FBA8;
    tLocal2.f18 = 10.0f;
    tLocal2.f1C = 0.0f;
    tLocal2.f20 = 10.0f;
    tLocal2.f24 = 1.0f;
    tLocal2.n28 = 0;
    sub_000000014153D500(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001414D2390(&pArg1->n48);
}
