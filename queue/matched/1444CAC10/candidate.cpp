// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444CAC10;
struct Object_1444CAC10_1;
struct Object_1444CAC10_2;
struct Object_1444CAC10_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    char* p20;                              // 0x20
    unsigned char* p28;                     // 0x28
    char _unk0x30[0x3C];
    int n6C;                                // 0x6C
};
struct Object_1444CAC10_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x4713];
    int n2D524;                             // 0x2D524
    char _unk0x2D528[0x84E80];
    unsigned char* pB23A8;                  // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444CAC10_2* pB23D0;             // 0xB23D0
    char _unk0xB23D8[0xA304];
    int nBC6DC;                             // 0xBC6DC
    int nBC6E0;                             // 0xBC6E0
    char _unk0xBC6E4[0x1C];
    unsigned char* pBC700;                  // 0xBC700
};
struct Object_1444CAC10
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x8];
    int n370;                               // 0x370
    char _unk0x374[0xD74];
    unsigned char n10E8;                    // 0x10E8
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000149CBC160[];   // 0x0000000149CBC160
extern char g_0000000149CBC210[];   // 0x0000000149CBC210
extern char g_0000000149CBC250[];   // 0x0000000149CBC250
extern char g_0000000149CBC300[];   // 0x0000000149CBC300
extern char g_0000000149CBC350[];   // 0x0000000149CBC350
extern char g_0000000149CBC400[];   // 0x0000000149CBC400
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443C3850(void*, int, int);   // 0x00000001443C3850

// 0x00000001444CAC10
void sub_00000001444CAC10(Object_1444CAC10_1* pArg1)
{
    Object_1444CAC10* pLocal1 = (Object_1444CAC10*)(&pArg1->n28E10);
    Object_1444CAC10_2* pLocal2 = pArg1->pB23D0;
    unsigned char* pLocal3 = pArg1->pB23A8;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    memset(pLocal3, 0, pLocal1->n35C * pLocal1->n364);
    int nLocal8 = (pLocal1->n364 + 7) / 8;
    int nLocal9 = (pLocal1->n35C + 7) / 8;
    int nLocal10 = nLocal8 * nLocal9;
    int nLocal11 = pLocal2->n00 * pLocal1->n35C * pLocal1->n364 / 100;
    (void)(pLocal2->n08 < nLocal10 || (_wassert((wchar_t const*)g_0000000149CBC210, (wchar_t const*)g_0000000149CBC160, 374), 0));
    int nLocal12 = pLocal2->n08;
    pLocal2->n10 = 0;
    if (pArg1->n2D524 != 1)
        nLocal4 = 100;
    nLocal5 = pArg1->n2D524 == 1 ? sub_00000001443C3850(&pLocal1->n10E8, 2, pLocal1->n370) : sub_00000001443C3850(&pLocal1->n10E8, 1, pLocal1->n370);
    if (pArg1->nBC6DC != 0 && pArg1->nBC6E0 >= 2)
    {
        nLocal4 = 80;
        nLocal5 = sub_00000001443C3850(&pLocal1->n10E8, 1, pLocal1->n370) > pLocal1->n370 * 7 >> 3 ? sub_00000001443C3850(&pLocal1->n10E8, 1, pLocal1->n370) : pLocal1->n370 * 7 >> 3;
    }
    do
    {
        int nLocal13 = 0;
        int nLocal14 = nLocal12 / nLocal8;
        int nLocal15 = nLocal12 - nLocal14 * nLocal8;
        int nLocal16 = nLocal14 << 3;
        int nLocal17 = nLocal15 << 3;
        (void)(nLocal16 >= 0 && nLocal16 < pLocal1->n35C || (_wassert((wchar_t const*)g_0000000149CBC300, (wchar_t const*)g_0000000149CBC250, 398), 0));
        (void)(nLocal17 >= 0 && nLocal17 < pLocal1->n364 || (_wassert((wchar_t const*)g_0000000149CBC400, (wchar_t const*)g_0000000149CBC350, 399), 0));
        int nLocal18 = nLocal16 * pLocal1->n364 + nLocal17;
        int nLocal19 = pLocal1->n364 - nLocal17 < g_0000000148A32900[12] ? pLocal1->n364 - nLocal17 : g_0000000148A32900[12];
        int nLocal20 = pLocal1->n35C - nLocal16 < g_0000000148A32910[12] ? pLocal1->n35C - nLocal16 : g_0000000148A32910[12];
        int nLocal21 = 0;
        int nLocal22;
        for (; nLocal21 < nLocal20; ++nLocal21)
        {
            nLocal22 = 0;
            for (; nLocal22 < nLocal19; ++nLocal22)
            {
                int nLocal23 = nLocal18 + nLocal21 * pLocal1->n364 + nLocal22;
                if (!pLocal2->p20[nLocal23])
                {
                    ++nLocal7;
                    if (pLocal2->p28[nLocal23] > nLocal5 || pArg1->pBC700[nLocal23] < nLocal4)
                    {
                        ++nLocal13;
                        ++nLocal6;
                    }
                }
                else if (pLocal2->p20[nLocal23] < 0)
                    ++pLocal2->p20[nLocal23];
            }
        }
        if (nLocal13 >= nLocal19 * nLocal20 / 2)
        {
            nLocal21 = 0;
            for (; nLocal21 < nLocal20; ++nLocal21)
            {
                nLocal22 = 0;
                for (; nLocal22 < nLocal19; ++nLocal22)
                {
                    pLocal3[nLocal18 + nLocal21 * pLocal1->n364 + nLocal22] = 1;
                }
            }
            pLocal2->n10 = nLocal19 * nLocal20 + pLocal2->n10;
        }
        ++nLocal12;
        if (nLocal12 == nLocal10)
            nLocal12 = 0;
    } while (pLocal2->n10 < nLocal11 && nLocal12 != pLocal2->n08);
    pLocal2->n08 = nLocal12;
    pLocal2->n6C = 0;
    if (nLocal6 < nLocal7 * 3 >> 2)
        pLocal2->n6C = 1;
}
