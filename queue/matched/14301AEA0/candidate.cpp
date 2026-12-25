// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14301AEA0;
struct Object_14301AEA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149A7DAC8[];   // 0x0000000149A7DAC8
void sub_0000000140CB9610(void*, void*, void*);   // 0x0000000140CB9610

// 0x000000014301AEA0
void sub_000000014301AEA0(Object_14301AEA0** pArg1, ...)
{
    sub_0000000140CB9610(g_0000000149A7DAC8, (void*)"Unknown Easing Function '%u' in AnimateWarlockEffect event!", &(*pArg1)->n10);
}
