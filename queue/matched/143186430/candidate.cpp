// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143186430;
struct Object_143186430
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
};

extern char g_0000000147F17790[];   // 0x0000000147F17790
void* sub_0000000141A43950(void*);   // 0x0000000141A43950
void* sub_0000000141F60A30(void*);   // 0x0000000141F60A30
void* sub_0000000142DDCF80(void*);   // 0x0000000142DDCF80

// 0x0000000143186430
void* sub_0000000143186430(Object_143186430* pArg1)
{
    sub_0000000141A43950(pArg1);
    pArg1->p00 = g_0000000147F17790;
    sub_0000000142DDCF80(&pArg1->n10);
    sub_0000000141F60A30(&pArg1->n18);
    pArg1->n28 = 0;
    return pArg1;
}
