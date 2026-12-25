// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444C7920;
struct Object_1444C7920
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x30];
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
bool sub_00000001444C78E0(unsigned char, void*);   // 0x00000001444C78E0

// 0x00000001444C7920
void sub_00000001444C7920(Object_1444C7920* pArg1, unsigned char nArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_1444C7920* pLocal2 = &pArg1[nLocal1];
        bool bLocal3 = sub_00000001444C78E0(nArg2, pLocal2);
        memset(pLocal2->p40, 0, (unsigned long long)(unsigned int)g_0000000148A32930[(unsigned long long)bLocal3]);
        memset(pLocal2->p48, 0, (unsigned long long)(unsigned int)g_0000000148A32920[(unsigned long long)bLocal3]);
    }
}
