// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405306B0;
struct Object_1405306B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

extern char g_0000000145C226B8[];   // 0x0000000145C226B8
void* sub_0000000140530530(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140530530

// 0x00000001405306B0
void* sub_00000001405306B0(Object_1405306B0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8)
{
    sub_0000000140530530(pArg1, nArg6, nArg7, nArg8);
    pArg1->p00 = g_0000000145C226B8;
    pArg1->f18 = 0.0f;
    pArg1->f1C = 0.0f;
    pArg1->f20 = 0.0f;
    pArg1->f24 = 0.0f;
    pArg1->f28 = 0.0f;
    pArg1->f18 = fArg2;
    pArg1->f1C = fArg3;
    pArg1->f20 = fArg4;
    pArg1->f28 = fArg5;
    return pArg1;
}
