// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434253D0;
struct Object_1434253D0
{
    char _unk0x00[0x80];
    char* p80;                              // 0x80
};

char sub_0000000143425180(int);   // 0x0000000143425180

// 0x00000001434253D0
void* sub_00000001434253D0(Object_1434253D0* pArg1, int* pArg2, int* pArg3)
{
    char* pLocal1;
    if (sub_0000000143425180(*pArg3) && *pArg1->p80)
    {
        pLocal1 = pArg1->p80;
        int nLocal2 = strlen(pArg1->p80);
        pArg1->p80 = (char*)((long long)(nLocal2 + 1) + (long long)pArg1->p80);
        if (pArg2)
            *pArg2 = nLocal2;
    }
    else
    {
        if (pArg2)
            *pArg2 = 0;
        pLocal1 = nullptr;
    }
    return pLocal1;
}
