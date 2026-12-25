// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40

// 0x0000000142B0CBE0
int sub_0000000142B0CBE0(void* registry, unsigned char nArg2, void* pArg3)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT(registry);
    void* pLocal1 = pArg3;
    int* pLocal2 = (int*)sub_00000001410784E0(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014107A060(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = sub_000000014105ECA0(registry, nLocal4);
        if (pLocal5)
        {
            if (sub_00000001417B1D40(pLocal5) == nArg2)
                return nLocal4;
        }
        else
        {
            void* pLocal6 = sub_000000014128E820(registry, nLocal4);
            if (pLocal6 && sub_00000001417B1D40(pLocal6) == nArg2)
                return nLocal4;
        }
    }
    return sub_000000014066A710(g_0000000145C6B138);
}
