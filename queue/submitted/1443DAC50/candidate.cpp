// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443DAC50;
struct Object_1443DAC50_1;
struct Object_1443DAC50_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x265B];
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
    char _unk0x21054[0x2A4C];
    int n23AA0;                             // 0x23AA0
    char _unk0x23AA4[0xC];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x1EAC];
    void* p25960;                           // 0x25960
    int n25968;                             // 0x25968
};
struct Object_1443DAC50
{
    char _unk0x00[0xBB4];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
};

// 0x00000001443DAC50
void sub_00000001443DAC50(Object_1443DAC50_1* pArg1)
{
    Object_1443DAC50* pLocal1 = (Object_1443DAC50*)(&pArg1->n1A7A0);
    if (pArg1->n23AA0 == 0)
        pArg1->n21044 = 7;
    if (pArg1->n23AB0 != 2 && pArg1->n21044 != 0)
    {
        pArg1->n21048 = pArg1->n21044;
        pArg1->n2104C += pArg1->n2101C;
        pArg1->n21050 = pArg1->n2104C / pArg1->n21044;
    }
    memset(pArg1->p25960, 1, pLocal1->nBB4 * pLocal1->nBB8);
    pArg1->n25968 = pLocal1->nBB4 * pLocal1->nBB8;
    pArg1->n21040 = 0;
    pArg1->n1CDFC = 0;
    pArg1->n1CE00 = 1;
}
