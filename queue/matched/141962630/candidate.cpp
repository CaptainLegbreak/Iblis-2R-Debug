// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct sub_000000014033A950_Object;

extern char g_000000014ADD9B90[];   // 0x000000014ADD9B90
extern char g_000000014ADD9B98[];   // 0x000000014ADD9B98
extern char g_000000014ADD9BA0[];   // 0x000000014ADD9BA0
extern int g_000000014ADD9BC0;   // 0x000000014ADD9BC0
extern FILE* g_000000014ADDB1A0[];   // 0x000000014ADDB1A0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000141968D50(void*);   // 0x0000000141968D50
int sub_0000000143701630();   // 0x0000000143701630
void sub_0000000143706BB0(int);   // 0x0000000143706BB0

// 0x0000000141962630
void sub_0000000141962630()
{
    if (g_000000014ADD9BC0 == 0)
        return;
    for (int nLocal1 = sub_0000000143701630(); (unsigned int)(sub_0000000143701630() - nLocal1) < 1000; sub_0000000143706BB0(10))
    {
        void* pLocal2;
        sub_0000000140339D20(&pLocal2, g_000000014ADD9B98);
        if (sub_0000000141968D50(g_000000014ADD9BA0))
        {
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            break;
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    }
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < 20; ++nLocal3)
    {
        void* pLocal4;
        sub_0000000140339D20(&pLocal4, g_000000014ADD9B90);
        if (g_000000014ADDB1A0[nLocal3])
        {
            fclose(g_000000014ADDB1A0[nLocal3]);
            g_000000014ADDB1A0[nLocal3] = nullptr;
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    }
}
