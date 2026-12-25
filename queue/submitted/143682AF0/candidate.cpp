// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143682AF0;
struct Object_143682AF0
{
    void* p00;                              // 0x00
    Object_143682AF0* p08;                  // 0x08
};

void* sub_0000000143681760(void*, void*, void*);   // 0x0000000143681760

// 0x0000000143682AF0
void* sub_0000000143682AF0(Object_143682AF0* pArg1, long long nArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (void* pLocal2 = pArg3 ? (void*)strlen((const char*)pArg3) : nullptr; pArg1; pArg1 = pArg1->p08)
    {
        if (!pArg3 || !sub_0000000143681760(pArg1, pArg3, pLocal2))
            nLocal1 = nLocal1 + (strlen((const char*)pArg1->p00) + nArg2);
    }
    return (void*)nLocal1;
}
