// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443DAD90;
struct Object_1443DAD90_1;
struct Object_1443DAD90_1
{
    char _unk0x00[0x19658];
    int an19658[1];                         // 0x19658
    char _unk0x1965C[0x1144];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x1933];
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xB10];
    int n1CBE8;                             // 0x1CBE8
    char _unk0x1CBEC[0x2C];
    int n1CC18;                             // 0x1CC18
    char _unk0x1CC1C[0x1DC];
    int n1CDF8;                             // 0x1CDF8
    int n1CDFC;                             // 0x1CDFC
    int n1CE00;                             // 0x1CE00
    char _unk0x1CE04[0x4218];
    int n2101C;                             // 0x2101C
    char _unk0x21020[0x20];
    int n21040;                             // 0x21040
    int n21044;                             // 0x21044
    int n21048;                             // 0x21048
    int n2104C;                             // 0x2104C
    int n21050;                             // 0x21050
    char _unk0x21054[0xC];
    int n21060;                             // 0x21060
    char _unk0x21064[0x2C];
    int n21090;                             // 0x21090
    char _unk0x21094[0x2A0C];
    int n23AA0;                             // 0x23AA0
    char _unk0x23AA4[0xC];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x28];
    int an23ADC[1];                         // 0x23ADC
    char _unk0x23AE0[0x1E80];
    void* p25960;                           // 0x25960
    int n25968;                             // 0x25968
};
struct Object_1443DAD90
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xC];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0xD74];
    int n1930;                              // 0x1930
};

// 0x00000001443DAD90
void sub_00000001443DAD90(Object_1443DAD90_1* pArg1)
{
    Object_1443DAD90* pLocal1 = (Object_1443DAD90*)(&pArg1->n1A7A0);
    if (pLocal1->n1930 != 0)
    {
        if (pArg1->n23AA0 == 0)
            pArg1->n21044 = 7;
        if (pArg1->n23AB0 != 2 && pArg1->n21044 > 0)
        {
            pArg1->n21048 = pArg1->n21044;
            if (pLocal1->nBA4 != 0 && pArg1->n1CE00 == 0)
                pArg1->n2104C = pArg1->n2101C - pArg1->n21090 + pArg1->n2104C;
            pArg1->n21050 = pArg1->n2104C / pArg1->n21044;
        }
        memset(pArg1->p25960, 1, pLocal1->nBB4 * pLocal1->nBB8);
        pArg1->n25968 = pLocal1->nBB4 * pLocal1->nBB8;
        pLocal1->n1930 = 0;
        pArg1->n21040 = 0;
        pArg1->an23ADC[0] = 1;
        pArg1->an23ADC[1] = 1;
        pArg1->an23ADC[2] = 1;
        pArg1->an23ADC[3] = 1;
        if (pArg1->n1CBE8 >= 0 && pArg1->n1CC18 != 0 && pArg1->n1C0D4 == 0)
        {
            pArg1->n1CDFC = 1;
            pArg1->n21044 = pArg1->n21060;
        }
        if (pArg1->n1CDFC == 0)
            pArg1->n1CE00 = 0;
        if (pArg1->n21044 > 0)
            --pArg1->n21044;
        return;
    }
    if (pArg1->n1C0D4 == 0)
    {
        if (pArg1->n21044 > 0)
            --pArg1->n21044;
        if (pArg1->n1CDF8 != 0)
            --pArg1->n1CDF8;
        ++pArg1->n21040;
        if (pArg1->n21040 > 1)
        {
            pArg1->an23ADC[0] += pArg1->an19658[0];
            pArg1->an23ADC[1] += pArg1->an19658[1];
            pArg1->an23ADC[2] += pArg1->an19658[2];
            pArg1->an23ADC[3] += pArg1->an19658[3];
        }
    }
}
