// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned char g_000000014B89C1E0[];   // 0x000000014B89C1E0
void sub_0000000143A41F50();   // 0x0000000143A41F50
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0
extern "C" __declspec(dllimport) int FormatMessageA(int, int, int, int, void*, int, void*);

// 0x000000014533CE70
void* sub_000000014533CE70(int nArg1)
{
    memset(g_000000014B89C1E0, 0, 0x400);
    unsigned int nLocal1 = FormatMessageA(0x1200, 0, nArg1, 0x400, g_000000014B89C1E0, 0x400, nullptr);
    if (nLocal1 > 0)
    {
        while (nLocal1 > 0 && sub_0000000143AB13A0(g_000000014B89C1E0[(unsigned long long)(nLocal1 - 1)]))
        {
            --nLocal1;
            unsigned long long nLocal2 = nLocal1;
            if (nLocal2 < 0x400)
            {
            }
            else
                sub_0000000143A41F50();
            g_000000014B89C1E0[nLocal2] = 0;
        }
    }
    return g_000000014B89C1E0;
}
