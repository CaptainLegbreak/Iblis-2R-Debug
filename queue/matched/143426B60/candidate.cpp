// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143426B60;
struct Object_143426B60
{
    char _unk0x00[0x40];
};

extern char g_00000001481D9278[];   // 0x00000001481D9278
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433D9EE0(void*, char, void*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143426B20(void*);   // 0x0000000143426B20
void* sub_0000000143478840(void*, void*, void*);   // 0x0000000143478840
void* sub_000000014347B6E0(void*, void*);   // 0x000000014347B6E0

// 0x0000000143426B60
void* sub_0000000143426B60(void** pArg1)
{
    Object_143426B60 tLocal1;
    sub_000000014347B6E0(pArg1, sub_00000001433D9EE0(&tLocal1, 1, (void*)L"Break Iterator", 14));
    sub_00000001433DA3A0(&tLocal1);
    *pArg1 = g_00000001481D9278;
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001433D7BB0((void*)144);
    void* pLocal4;
    if (pLocal3)
    {
        __stosb((unsigned char*)pLocal3, 0, 144);
        pLocal4 = sub_0000000143426B20(pLocal3);
    }
    else
        pLocal4 = nullptr;
    sub_0000000143478840(pArg1, pLocal4, &nLocal2);
    return pArg1;
}
