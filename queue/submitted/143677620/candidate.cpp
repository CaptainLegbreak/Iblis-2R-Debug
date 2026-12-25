// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143677620;
struct Object_143677620_1;
struct Object_143677620_2;
struct Object_143677620_3;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143677620_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143677620_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_143677620_1
{
    char _unk0x00[0xEB0];
    unsigned char nEB0;                     // 0xEB0
    char _unk0xEB1[0x1F];
    Object_143677620_2 atED0[1];            // 0xED0
};
struct Object_143677620
{
    Object_143677620_3* p00;                // 0x00
    char _unk0x08[0x8];
    Object_143677620* p10;                  // 0x10
};

void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
void sub_00000001436A87E0(void*, void*, void*, void*);   // 0x00000001436A87E0
void* sub_00000001436A8A80(void*);   // 0x00000001436A8A80

// 0x0000000143677620
int sub_0000000143677620(Object_143677620_1* pArg1, void* pArg2, int nArg3)
{
    Object_143677620* pLocal1 = nullptr;
    Object_143677620** pLocal2 = (Object_143677620**)(&pArg1->nEB0);
    Object_143677620_2* pLocal3 = &pArg1->atED0[nArg3];
    memcpy(&pLocal3->n18, pArg2, 16);
    pLocal3->n28 = nArg3;
    void* pLocal4 = sub_00000001436A8A80(pLocal2);
    if (pLocal4)
    {
        for (Object_143677620* pLocal5 = *pLocal2; pLocal5; pLocal5 = pLocal5->p10)
        {
            Object_143677620_3* pLocal6 = pLocal5->p00;
            long long nLocal7 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)(&pLocal6->n18), *(Object_1436A85E0_Arg2*)(&pLocal3->n18));
            if (nLocal7 > 0)
                break;
            pLocal1 = pLocal5;
        }
    }
    sub_00000001436A87E0(pLocal2, pLocal1, pLocal3, &pLocal3->n00);
    return 0;
}
