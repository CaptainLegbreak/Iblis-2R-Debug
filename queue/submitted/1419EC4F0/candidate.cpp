// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419EC4F0;
struct Object_1419EC4F0
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};

void sub_00000001419F3160(void*, void*);   // 0x00000001419F3160

// 0x00000001419EC4F0
void sub_00000001419EC4F0(void* pArg1, char* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 94;
    Object_1419EC4F0* pLocal2 = (Object_1419EC4F0*)strlen(pArg2);
    char* pLocal3 = pArg2;
    while (*pLocal3)
    {
        if (*pLocal3 == 94)
            *pLocal3 = 0;
        ++pLocal3;
    }
    Object_1419EC4F0* pLocal4 = nullptr;
    while (pLocal4 < pLocal2)
    {
        unsigned long long nLocal5 = strlen((const char*)((long long)pArg2 + (long long)pLocal4));
        long long nLocal6 = (long long)pArg2 + (long long)pLocal4;
        sub_00000001419F3160(pArg3, &nLocal6);
        pLocal4 = (Object_1419EC4F0*)(&pLocal4->an01[nLocal5]);
    }
}
