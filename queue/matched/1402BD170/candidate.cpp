// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_0000000145C6661A[];   // 0x0000000145C6661A
extern char g_0000000145C6661B[];   // 0x0000000145C6661B
extern char g_0000000145C66631[];   // 0x0000000145C66631
extern char g_0000000149E88940[];   // 0x0000000149E88940
extern char g_0000000149E88A58[];   // 0x0000000149E88A58
extern char g_0000000149E88B70[];   // 0x0000000149E88B70
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void sub_0000000145B602D0();   // 0x0000000145B602D0

// 0x00000001402BD170
int sub_00000001402BD170()
{
    unsigned char nLocal1;
    sub_0000000140383FB0(g_0000000149E88940, g_0000000145C6661A, sub_0000000140335370(&nLocal1));
    unsigned char nLocal2;
    sub_0000000140383FB0(g_0000000149E88A58, g_0000000145C6661B, sub_0000000140335370(&nLocal2));
    unsigned char nLocal3;
    sub_0000000140383FB0(g_0000000149E88B70, g_0000000145C66631, sub_0000000140335370(&nLocal3));
    return atexit(sub_0000000145B602D0);
}
