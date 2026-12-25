// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443CFD90;
struct Object_1443CFD90_1;
struct Object_1443CFD90_2;
struct Object_1443CFD90_2
{
    char _unk0x00[0x10];
};
struct Object_1443CFD90_1
{
    char _unk0x00[0x10];
};
struct Object_1443CFD90
{
    char _unk0x00[0x1FD0];
    void* p1FD0;                            // 0x1FD0
    void* p1FD8;                            // 0x1FD8
};

extern unsigned char g_0000000148A38B30[];   // 0x0000000148A38B30
extern unsigned char g_0000000148A38B50[];   // 0x0000000148A38B50
void sub_00000001443D0520(void*, int, int, void*, void*);   // 0x00000001443D0520

// 0x00000001443CFD90
void sub_00000001443CFD90(Object_1443CFD90* pArg1)
{
    if (!pArg1->p1FD0)
        return;
    if (!pArg1->p1FD8)
        return;
    Object_1443CFD90_1 tLocal1;
    memcpy(&tLocal1, pArg1->p1FD0, 9);
    Object_1443CFD90_2 tLocal2;
    memcpy(&tLocal2, pArg1->p1FD8, 9);
    Object_1443CFD90_1* pLocal3 = &tLocal1;
    Object_1443CFD90_2* pLocal4 = &tLocal2;
    for (int nLocal5 = 16; nLocal5 < 24; ++nLocal5)
    {
        sub_00000001443D0520(pArg1, nLocal5, 2, (void*)((long long)pLocal3 + (unsigned long long)(unsigned int)g_0000000148A38B50[nLocal5]), (void*)((long long)pLocal4 + (unsigned long long)(unsigned int)g_0000000148A38B30[nLocal5]));
    }
}
