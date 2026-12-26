// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140AD7040;
struct Object_140AD7040_1;
struct Object_140AD7040_2;
struct Object_140AD7040_3;
struct Object_140AD7040_4;
struct Object_140AD7040_5;
#pragma pack(push, 1)
struct Object_140AD7040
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
#pragma pack(push, 1)
struct Object_140AD7040_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x6];
    void* p70;                          // 0x70
    char _unk0x78[0x16];
    void* p8E;                          // 0x8E
    char _unk0x96[0x32];
    unsigned char nC8;                  // 0xC8
};
#pragma pack(pop)
struct Object_140AD7040_2
{
    void* _unk0x00[1];
};
struct Object_140AD7040_3
{
    int _unk0x00[1];
};
struct Object_140AD7040_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int a04[50];
    unsigned char nCC;                  // 0xCC
};
#pragma pack(push, 2)
struct Object_140AD7040_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)

int PATH_RemoveCollisionFootprintForUnit(void*, int);   // 0x00000001409EA510
void sub_00000001409ED760(UNIT*);   // 0x00000001409ED760
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140AD7040
void* sub_0000000140AD7040(void* pArg1, Object_140AD7040_1* pArg2, Object_140AD7040_4* pArg3, Object_140AD7040* pArg4)
{
    sub_00000001409ED760((UNIT*)pArg1);
    pArg4->n00 = pArg2->n30;
    pArg4->n04 = pArg2->n34;
    *(Object_140AD7040_2*)&pArg4->p08 = *(Object_140AD7040_2*)&pArg2->p8E;
    memcpy(&pArg4->n10, &pArg2->nC8, (long long)pArg2->n34 << 2);
    *(Object_140AD7040_3*)&pArg4->n148 = *(Object_140AD7040_3*)&pArg2->n18;
    pArg4->n14C = pArg2->n68;
    *(Object_140AD7040_3*)&pArg4->n14E = *(Object_140AD7040_3*)&pArg2->n10;
    *(Object_140AD7040_3*)&pArg4->n152 = *(Object_140AD7040_3*)&pArg2->n14;
    pArg4->n158 = pArg2->n4C;
    pArg4->n15C = pArg2->n48;
    pArg4->n160 = pArg2->n50;
    const bool bKeep = false;
    PATH_RemoveCollisionFootprintForUnit(pArg1, bKeep);
    pArg2->p70 = 0;
    pArg2->n30 = 0;
    pArg2->n34 = pArg3->nCC;
    Object_140AD7040_5 tLocal1;
    tLocal1.n00 = (pArg3->n00 << 16) + 0x8000;
    tLocal1.n04 = (pArg3->n02 << 16) + 0x8000;
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal1.n00 + 0));
    *(Object_140AD7040_3*)&pArg2->n10 = *(Object_140AD7040_3*)&pArg3->a04[pArg3->nCC - 1];
    return memcpy(&pArg2->nC8, pArg3->a04, (unsigned long long)(unsigned int)pArg3->nCC << 2);
}
