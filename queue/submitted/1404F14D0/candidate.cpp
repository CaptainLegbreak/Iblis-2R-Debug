// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1404F14D0)(void*, void*);
struct Object_1404F14D0;
struct Object_1404F14D0_1;
struct Object_1404F14D0_1
{
    char _unk0x00[0x10];
    Fn_1404F14D0 p10;                       // 0x10
};
struct Object_1404F14D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
};

extern Object_1404F14D0_1 g_00000001499627F0[];   // 0x00000001499627F0
void* sub_000000014039EB10(void*);   // 0x000000014039EB10
int sub_00000001404FD3D0(void*);   // 0x00000001404FD3D0

// 0x00000001404F14D0
void sub_00000001404F14D0(void* pArg1)
{
    Object_1404F14D0* pLocal1 = (Object_1404F14D0*)sub_000000014039EB10(pArg1);
    if (pLocal1)
    {
        int nLocal2 = sub_00000001404FD3D0(pArg1);
        unsigned char* pLocal3 = pLocal1->p10;
        for (unsigned char* pLocal4 = (unsigned char*)((long long)pLocal3 + (long long)(pLocal1->n04 * nLocal2)); pLocal3 != pLocal4; pLocal3 = (unsigned char*)((long long)pLocal3 + (long long)nLocal2))
        {
            Object_1404F14D0_1* pLocal5 = &g_00000001499627F0[(unsigned long long)(unsigned int)*pLocal3];
            pLocal5->p10(pArg1, pLocal3);
        }
        pLocal1->n04 = 0;
    }
}
