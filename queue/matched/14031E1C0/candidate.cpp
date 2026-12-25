// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B843280[];   // 0x000000014B843280
extern char g_000000014B8432A8[];   // 0x000000014B8432A8
extern char g_000000014B8432D0[];   // 0x000000014B8432D0
extern char g_000000014B8432F8[];   // 0x000000014B8432F8
extern char g_000000014B843320[];   // 0x000000014B843320
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void sub_0000000145B77D90();   // 0x0000000145B77D90

// 0x000000014031E1C0
int sub_000000014031E1C0()
{
    unsigned char nLocal1;
    sub_00000001403353E0(g_000000014B843280, (void const*)"SoundOptionsPanel", (unsigned long long)sub_0000000140335370(&nLocal1));
    unsigned char nLocal2;
    sub_00000001403353E0(g_000000014B8432A8, (void const*)"VideoOptionsPanel", (unsigned long long)sub_0000000140335370(&nLocal2));
    unsigned char nLocal3;
    sub_00000001403353E0(g_000000014B8432D0, (void const*)"GameplayOptionsPanel", (unsigned long long)sub_0000000140335370(&nLocal3));
    unsigned char nLocal4;
    sub_00000001403353E0(g_000000014B8432F8, (void const*)"OnlineGameOptionsPanel", (unsigned long long)sub_0000000140335370(&nLocal4));
    int nLocal5;
    sub_00000001403353E0(g_000000014B843320, (void const*)"KeyBindingMenu", (unsigned long long)sub_0000000140335370(&nLocal5));
    return atexit(sub_0000000145B77D90);
}
