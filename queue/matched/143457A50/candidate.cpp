// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143457A50;
struct Object_143457A50_1;
struct Object_143457A50_1
{
    char _unk0x00[0x8];
    char* p08;                              // 0x08
};
struct Object_143457A50
{
    char _unk0x00[0x8];
    Object_143457A50_1* p08;                // 0x08
};

// 0x0000000143457A50
void* sub_0000000143457A50(Object_143457A50* pArg1, int* pArg2, void* pArg3)
{
    char* pLocal1 = pArg1->p08->p08;
    int nLocal2 = 0;
    if (*pLocal1)
    {
        nLocal2 = strlen(pArg1->p08->p08);
        pArg1->p08->p08 = (char*)((long long)(nLocal2 + 1) + (long long)pArg1->p08->p08);
    }
    else
        pLocal1 = nullptr;
    if (pArg2)
        *pArg2 = nLocal2;
    return pLocal1;
}
