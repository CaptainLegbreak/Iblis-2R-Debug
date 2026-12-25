// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14068ADC0_1;
struct Object_140BAC100;
struct Object_140BAC100_1;
struct Object_140BAC100_2;
struct Object_140BAC100_3;
struct Object_140BAC100_3
{
    char _unk0x00[0x80];
};
struct Object_140BAC100_2
{
    char _unk0x00[0x80];
};
struct Object_140BAC100_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x30];
};
struct Object_140BAC100
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* sub_000000014068ADC0(Object_14068ADC0_1*);   // 0x000000014068ADC0
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void* sub_0000000140998B80(void*);   // 0x0000000140998B80
void sub_0000000140BB82C0(void*, void*);   // 0x0000000140BB82C0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000140BAC100
int sub_0000000140BAC100(Object_140BAC100* pArg1, void* pArg2, void* pArg3)
{
    Object_14068ADC0_1* affixes = (Object_14068ADC0_1*)sub_000000014095E160(pArg1->n106);
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(affixes);
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    Object_14068ADC0_1* pLocal3 = affixes;
    Object_140BAC100_1* pLocal4 = (Object_140BAC100_1*)sub_0000000140998B80(pLocal3);
    for (Object_140BAC100_1* pLocal5 = (Object_140BAC100_1*)sub_000000014068ADC0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140BAC100_1* pLocal6 = pLocal4;
        if (!sub_0000000143776CB0(&pLocal6->n00, pArg3))
        {
            Object_140BAC100_2 tLocal7;
            sub_0000000140BC0310(&tLocal7, (void*)"#%d = \"%s\" with Level %d", nLocal2, &pLocal6->n00, pLocal6->n58);
            sub_0000000140BB82C0(pArg2, &tLocal7);
            nLocal1 = 1;
        }
        ++nLocal2;
    }
    if (!nLocal1)
    {
        Object_140BAC100_3 tLocal8;
        sub_0000000140BC0310(&tLocal8, (void*)"No affixes named \"%s\" found", pArg3);
        sub_0000000140BB82C0(pArg2, &tLocal8);
    }
    return 1;
}
