// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437D2F80;
struct Object_1437D2F80
{
    char _unk0x00[0x10];
};

int sub_00000001437D3CA0(float, void*);   // 0x00000001437D3CA0

// 0x00000001437D2F80
void* sub_00000001437D2F80(void* dst, void* dstLen, float x)
{
    if (dstLen < (void*)15)
    {
        Object_1437D2F80 buffer;
        void* pLocal2 = (void*)(long long)sub_00000001437D3CA0(x, &buffer);
        memcpy(dst, (const void*)(&buffer), (unsigned long long)(pLocal2 < dstLen ? pLocal2 : dstLen));
        return pLocal2;
    }
    void* pLocal3 = (void*)(long long)sub_00000001437D3CA0(x, dst);
    return pLocal3;
}
