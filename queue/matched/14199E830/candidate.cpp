// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199E830;
struct Object_14199E830
{
    char _unk0x00[0x708];
};

extern Object_14199E830 g_000000014AF73420;   // 0x000000014AF73420
void sub_00000001419D52E0(void*);   // 0x00000001419D52E0

// 0x000000014199E830
void sub_000000014199E830(Object_14199E830* pArg1)
{
    g_000000014AF73420 = *pArg1;
    sub_00000001419D52E0(&g_000000014AF73420);
}
