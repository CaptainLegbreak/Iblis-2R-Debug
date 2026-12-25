// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402B0130;
struct Object_1402B0130
{
    void* _unk0x00[2];
};

extern int g_0000000149D2B760;   // 0x0000000149D2B760
extern char g_0000000149D2B768[];   // 0x0000000149D2B768
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000145B5D310();   // 0x0000000145B5D310

// 0x00000001402B0130
int sub_00000001402B0130()
{
    g_0000000149D2B760 = 5;
    Object_1402B0130 tLocal1;
    sub_00000001403353E0(g_0000000149D2B768, (void const*)"Lobby", (unsigned long long)sub_0000000140335370(&tLocal1));
    return atexit(sub_0000000145B5D310);
}
