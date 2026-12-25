// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143730DF0;
struct Object_143730DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x470];
    unsigned char n478;                     // 0x478
};

extern char g_000000014826A108[];   // 0x000000014826A108
void* sub_0000000143738DB0(void*);   // 0x0000000143738DB0

// 0x0000000143730DF0
void* sub_0000000143730DF0(Object_143730DF0* pArg1)
{
    sub_0000000143738DB0(pArg1);
    pArg1->p00 = g_000000014826A108;
    pArg1->n478 = 0;
    return pArg1;
}
