// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FE7740;
struct Object_144FE7740
{
    void* _unk0x00[2];
};

extern char g_0000000149379C8F[];   // 0x0000000149379C8F
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000144FE7740
void* sub_0000000144FE7740(void* pArg1, void* pArg2, int nArg3)
{
    Object_144FE7740 tLocal1;
    sub_00000001403353E0(pArg1, (void const*)g_0000000149379C8F, (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg1;
}
