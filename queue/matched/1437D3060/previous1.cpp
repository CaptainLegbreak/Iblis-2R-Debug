// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437D3060;
struct Object_1437D3060
{
    char _unk0x00[0x18];
};

int sub_00000001437BF1F0(double, void*);   // 0x00000001437BF1F0

// 0x00000001437D3060
void* sub_00000001437D3060(void* pArg1, void* pArg2, double dArg3)
{
    if (pArg2 < (void*)24)
    {
        Object_1437D3060 tLocal1;
        void* pLocal2 = (void*)(long long)sub_00000001437BF1F0(dArg3, &tLocal1);
        memcpy(pArg1, (const void*)(&tLocal1), (unsigned long long)(pLocal2 < pArg2 ? pLocal2 : pArg2));
        return pLocal2;
    }
    void* pLocal3 = (void*)(long long)sub_00000001437BF1F0(dArg3, pArg1);
    return pLocal3;
}
