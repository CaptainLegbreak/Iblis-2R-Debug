// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140530480;
struct Object_140530480_1;
struct Object_140530480
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_140530480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
};

extern char g_0000000145C22698[];   // 0x0000000145C22698

// 0x0000000140530480
void* sub_0000000140530480(Object_140530480* pArg1, Object_140530480_1* pArg2)
{
    pArg1->p00 = g_0000000145C22698;
    pArg1->n08 = pArg2->n08;
    pArg1->n09 = pArg2->n09;
    pArg1->n0A = pArg2->n0A;
    pArg1->f0C = pArg2->f0C;
    pArg1->f10 = pArg2->f10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
