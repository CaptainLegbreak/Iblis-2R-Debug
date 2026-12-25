// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444F0D30;
struct Object_1444F0D30_1;
struct Object_1444F0D30_2;
struct Object_1444F0D30_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1444F0D30_1
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};
struct Object_1444F0D30
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x16CBF];
    unsigned char n28E10;                   // 0x28E10
};

void sub_00000001444EDA40(void*, void*);   // 0x00000001444EDA40
void sub_00000001444F07A0(void*, void*, void*, void*, void*, int, int, unsigned char);   // 0x00000001444F07A0

// 0x00000001444F0D30
void sub_00000001444F0D30(Object_1444F0D30* pArg1, Object_1444F0D30_2* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n28E10;
    Object_1444F0D30_1* pLocal2 = (Object_1444F0D30_1*)(&pArg1->n12150);
    sub_00000001444EDA40(pLocal1, pLocal2);
    for (int nLocal3 = pArg2->n00; nLocal3 < pArg2->n04; nLocal3 += 8)
    {
        memset(&pLocal2->n250, 0, 8);
        for (int nLocal4 = pArg2->n08; nLocal4 < pArg2->n0C; nLocal4 += 8)
        {
            sub_00000001444F07A0(pArg1, pArg2, pArg3, pArg4, pArg5, nLocal3, nLocal4, 12);
        }
    }
}
