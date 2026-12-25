// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D8F320;
struct Object_142D8F320_1;
struct Object_142D8F320_2;
struct Object_142D8F320
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};
struct Object_142D8F320_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};
struct Object_142D8F320_2
{
    int _unk0x00[3];
};

void sub_00000001417CA200(void*, void*);   // 0x00000001417CA200

// 0x0000000142D8F320
void* sub_0000000142D8F320(Object_142D8F320* pArg1, Object_142D8F320_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    *(Object_142D8F320_2*)(&pArg1->n18) = *(Object_142D8F320_2*)(&pArg2->n18);
    sub_00000001417CA200(&pArg1->n28, &pArg2->n28);
    return pArg1;
}
