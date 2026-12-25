// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402B0230;
struct Object_1402B0230
{
    void* _unk0x00[2];
};

extern int g_0000000149D2B680;   // 0x0000000149D2B680
extern char g_0000000149D2B688[];   // 0x0000000149D2B688
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000145B5D390();   // 0x0000000145B5D390

// 0x00000001402B0230
int sub_00000001402B0230()
{
    g_0000000149D2B680 = 4;
    Object_1402B0230 tLocal1;
    sub_00000001403353E0(g_0000000149D2B688, (void const*)"Game Chat", (unsigned long long)sub_0000000140335370(&tLocal1));
    return atexit(sub_0000000145B5D390);
}
