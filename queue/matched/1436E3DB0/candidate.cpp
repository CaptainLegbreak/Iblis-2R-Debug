// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436E3DB0;
struct Object_1436E3DB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000148248F70[];   // 0x0000000148248F70
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x00000001436E3DB0
void* sub_00000001436E3DB0(void* pArg1)
{
    for (Object_1436E3DB0* pLocal1 = (Object_1436E3DB0*)g_0000000148248F70; pLocal1->p00; ++pLocal1)
    {
        if (!strcmp((const char*)pLocal1->p00, (const char*)pArg1) || sub_000000014369FAA0(pLocal1->p08, pArg1))
            return pLocal1;
    }
    return nullptr;
}
