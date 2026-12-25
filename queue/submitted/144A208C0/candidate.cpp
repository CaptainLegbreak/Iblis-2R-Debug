// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A208C0;
struct sub_000000014B896980_Static;
struct Object_144A208C0
{
    void* _unk0x00[2];
};
struct sub_000000014B896980_Static
{
    sub_000000014B896980_Static(void const*, unsigned long long);   // 0x00000001403353E0
    ~sub_000000014B896980_Static();   // 0x0000000140335510
    void* _unk0x00[3];
};

extern char g_00000001490267B4[];   // 0x00000001490267B4
void* sub_0000000140335370(void*);   // 0x0000000140335370

// 0x0000000144A208C0
void* sub_0000000144A208C0(void* pArg1, void* pArg2)
{
    Object_144A208C0 tLocal1;
    static sub_000000014B896980_Static s_t14B896980((void const*)g_00000001490267B4, (unsigned long long)sub_0000000140335370(&tLocal1));
    return &s_t14B896980;
}
