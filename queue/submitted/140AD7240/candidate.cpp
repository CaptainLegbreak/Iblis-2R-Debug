// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2DynamicPathStrc;
struct Object_140AD7240_1;
struct Object_140AD7240_2;
struct Object_140AD7240_3;
struct Object_140AD7240_4;
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x24];
    void* p8E;                          // 0x8E
    char _unk0x96[0x32];
    unsigned char nC8;                  // 0xC8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD7240_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x137];
    int n148;                           // 0x148
    unsigned short n14C;                // 0x14C
    int n14E;                           // 0x14E
    int n152;                           // 0x152
    char _unk0x156[0x2];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
};
#pragma pack(pop)
struct Object_140AD7240_2
{
    int _unk0x00[1];
};
struct Object_140AD7240_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD7240_4
{
    long long _unk0x00[1];
};

void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
void sub_00000001409ED8B0(UNIT*);   // 0x00000001409ED8B0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140AD7240
void sub_0000000140AD7240(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD7240_1* pArg3)
{
    *(Object_140AD7240_2*)&pArg2->t18 = *(Object_140AD7240_2*)&pArg3->n148;
    pArg2->n68 = pArg3->n14C;
    *(Object_140AD7240_2*)&pArg2->n10 = *(Object_140AD7240_2*)&pArg3->n14E;
    *(Object_140AD7240_2*)&pArg2->n14 = *(Object_140AD7240_2*)&pArg3->n152;
    pArg2->n4C = pArg3->n158;
    pArg2->n48 = pArg3->n15C;
    pArg2->n50 = pArg3->n160;
    memcpy(&((Object_140AD7240_3*)(&pArg2->nC8))->n00, &pArg3->n10, (long long)pArg3->n04 << 2);
    *(Object_140AD7240_4*)&pArg2->p8E = *(Object_140AD7240_4*)&pArg3->p08;
    pArg2->n30 = pArg3->n00;
    pArg2->n34 = pArg3->n04;
    sub_00000001409ED8B0((UNIT*)pArg1);
    PATH_AddCollisionFootprintForUnit(pArg1);
}
