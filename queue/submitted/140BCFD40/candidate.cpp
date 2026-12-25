// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;
struct UNIT;
struct Object_140BCFD40;
struct Object_140BCFD40_1;
struct Object_140BCFD40
{
    char _unk0x00[0x10];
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
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x67];
};
#pragma pack(push, 1)
struct Object_140BCFD40_1
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x3C];
    unsigned short n6F;                 // 0x6F
};
#pragma pack(pop)

void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BCFD40
void* PLRSAVE_CreateItemFromSavedData(void* pArg1, Object_140BCFD40_1* pArg2)
{
    Object_140BCFD40 tLocal1;
    memset(&tLocal1, 0, 200);
    tLocal1.p10 = pArg1;
    tLocal1.n3A = pArg2->n6F;
    tLocal1.n18 = pArg2->n02;
    tLocal1.n20 = pArg2->n06;
    tLocal1.n24 = pArg2->n0A;
    tLocal1.n28 = pArg2->n18;
    tLocal1.n2C = pArg2->n1C;
    tLocal1.p30 = 0;
    tLocal1.n38 = 1;
    tLocal1.n40 = pArg2->n0B;
    tLocal1.n44 = pArg2->n0C;
    tLocal1.n48 = pArg2->n10;
    tLocal1.n4C = pArg2->n14;
    tLocal1.n58 = pArg2->n28;
    tLocal1.n5C = pArg2->n2C;
    tLocal1.n54 = pArg2->n24;
    tLocal1.n50 = pArg2->n20;
    tLocal1.n3C = 1;
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal1.n68), &pArg2->n32);
    tLocal1.n60 = pArg2->n31;
    void* pLocal2 = GAME_CreateItemEx(pArg1, &tLocal1, 0);
    if (!pLocal2)
    {
        return 0;
    }
    ITEMS_SetItemRow((UNIT*)pLocal2, pArg2->n20);
    sub_0000000140A43DE0((UNIT*)pLocal2, pArg2->n30);
    return pLocal2;
}
