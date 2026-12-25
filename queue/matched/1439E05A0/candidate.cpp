// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct ProfilerThreadBlock_5A40;

extern char g_000000014B0E89DC[];   // 0x000000014B0E89DC
extern char g_000000014B0E8E00[];   // 0x000000014B0E8E00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001439E44C0(void*);   // 0x00000001439E44C0
bool sub_00000001439E6B40(void*, void*, int, int, int);   // 0x00000001439E6B40
void* sub_00000001439E6E50(void*, int);   // 0x00000001439E6E50
void sub_00000001439E7620(void*, int, int);   // 0x00000001439E7620
void sub_00000001439E77D0(void*, void*, int);   // 0x00000001439E77D0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001439E05A0
ProfilerThreadBlock_5A40* sub_00000001439E05A0()
{
    void* pLocal1 = sub_00000001439E6E50(g_000000014B0E8E00, 2);
    if (!pLocal1)
    {
        int nLocal2 = 0;
        while (!sub_00000001439E6B40(g_000000014B0E89DC, &nLocal2, 1, 3, 0))
        {
            nLocal2 = 0;
        }
        pLocal1 = sub_00000001439E6E50(g_000000014B0E8E00, 2);
        if (!pLocal1)
        {
            pLocal1 = sub_0000000143AE6080(448);
            void* pLocal3 = sub_0000000140335550((void*)448, pLocal1);
            __stosb((unsigned char*)pLocal3, 0, 448);
            sub_00000001439E44C0(pLocal3);
            sub_00000001439E77D0(g_000000014B0E8E00, pLocal1, 3);
        }
        sub_00000001439E7620(g_000000014B0E89DC, 0, 3);
    }
    return (ProfilerThreadBlock_5A40*)pLocal1;
}
