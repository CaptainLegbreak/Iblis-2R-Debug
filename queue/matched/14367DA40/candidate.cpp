// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14367DA40;
struct Object_14367DA40_1;
struct Object_14367DA40_2;
struct Object_14367DA40_3;
struct Object_1436A8500;
struct Object_14367DA40_3
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct Object_14367DA40_2
{
    int _unk0x00;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_14367DA40_1
{
    char _unk0x00[0x18];
    Object_14367DA40_3* p18;                // 0x18
    char _unk0x20[0xE30];
    Object_14367DA40* pE50;                 // 0xE50
};
struct Object_14367DA40
{
    char _unk0x00[0x10];
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

extern char g_0000000149ADCB58[];   // 0x0000000149ADCB58
bool sub_000000014367DCF0(void*, void*, int, void*);   // 0x000000014367DCF0
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500

// 0x000000014367DA40
int sub_000000014367DA40(Object_14367DA40_1* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = 2;
    Object_14367DA40* pLocal2 = pArg1->pE50;
    *pArg4 = 0;
    Object_14367DA40_2 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.n04 = nLocal1;
    tLocal3.n08 = pArg1->p18->n94 == 3 ? 1 : 2;
    Object_1436A8500 tLocal4;
    *pLocal2 = *(Object_14367DA40*)sub_00000001436A8500(&tLocal4);
    if (sub_000000014367DCF0(pArg1, pArg2, nArg3, &tLocal3))
    {
        *pArg4 = 1;
        return 0;
    }
    sub_0000000143694BA0(pArg1, g_0000000149ADCB58);
    return 0;
}
