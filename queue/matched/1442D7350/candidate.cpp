// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442D7350;
struct Object_1442D7350_1;
struct Object_1442D7350_2;
struct Object_1442D7350_3;
struct Object_1442D7350_4;
struct Object_1442D7350_4
{
    char _unk0x00[0x38];
};
struct Object_1442D7350_3
{
    char _unk0x00[0x10];
};
struct Object_1442D7350_2
{
    char _unk0x00[0x10];
};
struct Object_1442D7350_1
{
    char _unk0x00[0x1080];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0xF4F];
    void* p1FD0;                            // 0x1FD0
    void* p1FD8;                            // 0x1FD8
};
struct Object_1442D7350
{
    char _unk0x00[0x860];
    Object_1442D7350_4 at860[1];            // 0x860
    char _unk0x898[0x508];
    unsigned char nDA0;                     // 0xDA0
};

extern unsigned char g_0000000148A38B30[];   // 0x0000000148A38B30
extern unsigned char g_0000000148A38B50[];   // 0x0000000148A38B50
int sub_00000001442D7110(void*, void*, int, void*, void*);   // 0x00000001442D7110

// 0x00000001442D7350
int sub_00000001442D7350(Object_1442D7350_1* pArg1)
{
    int nLocal1 = 0;
    Object_1442D7350* pLocal2 = (Object_1442D7350*)(&pArg1->n1080);
    Object_1442D7350_2 tLocal3;
    memcpy(&tLocal3, pArg1->p1FD0, 9);
    Object_1442D7350_3 tLocal4;
    memcpy(&tLocal4, pArg1->p1FD8, 9);
    Object_1442D7350_2* pLocal5 = &tLocal3;
    Object_1442D7350_3* pLocal6 = &tLocal4;
    for (int nLocal7 = 0; nLocal7 < 16; ++nLocal7)
    {
        nLocal1 += sub_00000001442D7110(pArg1, &pLocal2->at860[nLocal7], 0, (void*)((long long)pLocal5 + (unsigned long long)(unsigned int)g_0000000148A38B50[nLocal7]), (void*)((long long)pLocal6 + (unsigned long long)(unsigned int)g_0000000148A38B30[nLocal7]));
    }
    nLocal1 += sub_00000001442D7110(pArg1, &pLocal2->nDA0, 1, (void*)((long long)pLocal5 + (unsigned long long)(unsigned int)g_0000000148A38B50[24]), (void*)((long long)pLocal6 + (unsigned long long)(unsigned int)g_0000000148A38B30[24]));
    return nLocal1;
}
