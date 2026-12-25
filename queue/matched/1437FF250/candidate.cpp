// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DeflateState_140B63F40;
struct Object_1437FF250;
struct Object_1438029F0;
struct deflate_state_140B62470;
struct Object_1437FF250
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1438029F0
{
    Object_1437FF250* p00;                  // 0x00
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    char _unk0x18[0x10];
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x80];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x8];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x8F3];
    unsigned char n9B0;                     // 0x9B0
    char _unk0x9B1[0x18F];
    unsigned char nB40;                     // 0xB40
    char _unk0xB41[0x7];
    int nB48;                               // 0xB48
    char _unk0xB4C[0xC];
    unsigned char nB58;                     // 0xB58
    char _unk0xB59[0x7];
    int nB60;                               // 0xB60
    char _unk0xB64[0xB9C];
    int n1700;                              // 0x1700
    int n1704;                              // 0x1704
    char _unk0x1708[0x8];
    unsigned short n1710;                   // 0x1710
    char _unk0x1712[0x2];
    int n1714;                              // 0x1714
};

extern char g_000000014827B870[];   // 0x000000014827B870
extern char g_000000014827BCF0[];   // 0x000000014827BCF0
void sub_00000001437FFA00(DeflateState_140B63F40*, char const*, unsigned int, int);   // 0x00000001437FFA00
void sub_00000001437FFC80(deflate_state_140B62470*);   // 0x00000001437FFC80
void sub_0000000143800470(void*, void*);   // 0x0000000143800470
int sub_0000000143801910(void*);   // 0x0000000143801910
void sub_00000001438019F0(void*, int, int, int);   // 0x00000001438019F0
void sub_0000000143802010(void*, void*, void*);   // 0x0000000143802010
int sub_00000001438029F0(Object_1438029F0*);   // 0x00000001438029F0
void sub_0000000143802B50(DeflateState_140B63F40*);   // 0x0000000143802B50

// 0x00000001437FF250
void sub_00000001437FF250(Object_1438029F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    unsigned int nLocal2;
    unsigned int nLocal3;
    if (pArg1->nAC > 0)
    {
        if (pArg1->p00->n48 == 2)
            pArg1->p00->n48 = sub_00000001438029F0(pArg1);
        sub_0000000143800470(pArg1, &pArg1->nB40);
        sub_0000000143800470(pArg1, &pArg1->nB58);
        nLocal1 = sub_0000000143801910(pArg1);
        nLocal3 = (unsigned int)(pArg1->n1700 + 10) >> 3;
        nLocal2 = (unsigned int)(pArg1->n1704 + 10) >> 3;
        if (nLocal2 <= nLocal3)
            nLocal3 = nLocal2;
    }
    else
    {
        nLocal2 = nArg3 + 5;
        nLocal3 = nLocal2;
    }
    if (nArg3 + 4 <= nLocal3 && pArg2)
        sub_00000001437FFA00((DeflateState_140B63F40*)pArg1, (char const*)pArg2, nArg3, nArg4);
    else if (pArg1->nB0 == 4 || nLocal2 == nLocal3)
    {
        int nLocal4 = 3;
        if (pArg1->n1714 > 16 - nLocal4)
        {
            int nLocal5 = nArg4 + 2;
            pArg1->n1710 |= (unsigned short)nLocal5 << pArg1->n1714;
            pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
            ++pArg1->n28;
            pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
            ++pArg1->n28;
            pArg1->n1710 = (unsigned short)((unsigned short)nLocal5 >> 16 - pArg1->n1714);
            pArg1->n1714 = nLocal4 + pArg1->n1714 - 16;
        }
        else
        {
            pArg1->n1710 |= (unsigned short)(nArg4 + 2) << pArg1->n1714;
            pArg1->n1714 += nLocal4;
        }
        sub_0000000143802010(pArg1, g_000000014827B870, g_000000014827BCF0);
    }
    else
    {
        int nLocal6 = 3;
        if (pArg1->n1714 > 16 - nLocal6)
        {
            int nLocal7 = nArg4 + 4;
            pArg1->n1710 |= (unsigned short)nLocal7 << pArg1->n1714;
            pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 & 0xFF);
            ++pArg1->n28;
            pArg1->p10[(unsigned long long)pArg1->n28] = (unsigned char)(pArg1->n1710 >> 8);
            ++pArg1->n28;
            pArg1->n1710 = (unsigned short)((unsigned short)nLocal7 >> 16 - pArg1->n1714);
            pArg1->n1714 = nLocal6 + pArg1->n1714 - 16;
        }
        else
        {
            pArg1->n1710 |= (unsigned short)(nArg4 + 4) << pArg1->n1714;
            pArg1->n1714 += nLocal6;
        }
        sub_00000001438019F0(pArg1, pArg1->nB48 + 1, pArg1->nB60 + 1, nLocal1 + 1);
        sub_0000000143802010(pArg1, &pArg1->nBC, &pArg1->n9B0);
    }
    sub_00000001437FFC80((deflate_state_140B62470*)pArg1);
    if (nArg4 != 0)
        sub_0000000143802B50((DeflateState_140B63F40*)pArg1);
}
