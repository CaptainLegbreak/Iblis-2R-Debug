// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437D2F80;
struct Object_1437D2F80
{
    char _unk0x00[0x10];
};

int sub_00000001437D3CA0(float, void*);   // 0x00000001437D3CA0

// 0x00000001437D2F80
void* sub_00000001437D2F80(void* pArg1, void* pArg2, float fArg3)
{
    if (pArg2 < (void*)15)
    {
        Object_1437D2F80 tLocal1;
        void* pLocal2 = (void*)(long long)sub_00000001437D3CA0(fArg3, &tLocal1);
        memcpy(pArg1, (const void*)(&tLocal1), (unsigned long long)(pLocal2 < pArg2 ? pLocal2 : pArg2));
        return pLocal2;
    }
    void* pLocal3 = (void*)(long long)sub_00000001437D3CA0(fArg3, pArg1);
    return pLocal3;
}
