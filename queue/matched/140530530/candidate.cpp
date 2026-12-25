// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530530;
struct Object_140530530
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
};

extern char g_0000000145C22698[];   // 0x0000000145C22698

// 0x0000000140530530
void* sub_0000000140530530(Object_140530530* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    pArg1->p00 = g_0000000145C22698;
    pArg1->n08 = nArg2;
    pArg1->n09 = nArg3;
    pArg1->n0A = nArg4;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->n14 = 0;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->n14 = 0;
    return pArg1;
}
