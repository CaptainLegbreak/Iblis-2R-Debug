// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144DAA740;
struct Object_144DAA740
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern Object_144DAA740* g_000000014B899830;   // 0x000000014B899830
void* sub_0000000144B4C6E0();   // 0x0000000144B4C6E0

// 0x0000000144DAA740
void sub_0000000144DAA740(void* pArg1)
{
    g_000000014B899830->n00 = 0;
    void* pLocal1 = sub_0000000144B4C6E0();
    g_000000014B899830->p08 = pLocal1;
}
