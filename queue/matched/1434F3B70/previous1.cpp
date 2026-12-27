// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434F3B70;
struct Reader_140AA3080;
struct Object_1434F3B70
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Reader_140AA3080
{
    char _unk0x00[0x130];
    Object_1434F3B70* pSource;              // 0x130
    char _unk0x138[0xC];
    unsigned int nLimit;                    // 0x144
    int nFlags;                             // 0x148
    char _unk0x14C[0x5C];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x67];
    long long pBuffer;                      // 0x228
};

extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
void* sub_00000001434F14E0(void*);   // 0x00000001434F14E0
unsigned int sub_00000001434F35F0(Reader_140AA3080*, unsigned int, void*, unsigned int);   // 0x00000001434F35F0
unsigned int sub_00000001434F3790(Reader_140AA3080*, unsigned int);   // 0x00000001434F3790
int sub_00000001434F3870(Reader_140AA3080*, int, void*, unsigned int);   // 0x00000001434F3870
void sub_000000014351D580(void*);   // 0x000000014351D580
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220

// 0x00000001434F3B70
int sub_00000001434F3B70(Reader_140AA3080* pArg1, int nArg2, long long nArg3, unsigned int nArg4)
{
    if (pArg1->nFlags & 0x1000000)
        return sub_00000001434F3870(pArg1, nArg2, (void*)nArg3, nArg4);
    if (pArg1->pBuffer == 0)
        pArg1->pBuffer = (long long)sub_00000001434F14E0(pArg1->pSource);
    if (pArg1->nLimit <= nArg2)
        return 0;
    nArg4 = nArg4 < pArg1->nLimit - nArg2 ? nArg4 : pArg1->nLimit - nArg2;
    if (nArg2 == 0)
    {
        if (pArg1->n1B8 != 0 && g_000000014B07A1C8 != 0)
        {
            sub_000000014351D580(&pArg1->n1C0);
            pArg1->n1A8 = 0;
            pArg1->n1BC = 2;
        }
        else if (pArg1->n1AC != 0)
        {
            pArg1->n1B4 = 0;
            pArg1->n1A8 = 0;
            pArg1->n1B0 = 2;
        }
    }
    unsigned int nLocal1 = 0;
    if (nArg2 & pArg1->pSource->n294 - 1)
    {
        if (pArg1->n1A8 != nArg2)
        {
            if (pArg1->n1B8 != 0 && pArg1->n1BC != 1)
                pArg1->n1BC = 3;
            else if (pArg1->n1AC != 0 && pArg1->n1B0 != 1)
                pArg1->n1B0 = 1;
        }
        unsigned int nLocal2 = sub_00000001434F3790(pArg1, nArg2 & ~(pArg1->pSource->n294 - 1));
        unsigned int nLocal3 = nArg4 < pArg1->pSource->n294 - (nArg2 & pArg1->pSource->n294 - 1) ? nArg4 : pArg1->pSource->n294 - (nArg2 & pArg1->pSource->n294 - 1);
        memcpy((void*)nArg3, (const void*)((unsigned long long)(unsigned int)(nArg2 & pArg1->pSource->n294 - 1) + pArg1->pBuffer), nLocal3);
        if (pArg1->n1BC == 2)
        {
            sub_000000014351D610(&pArg1->n1C0, (void*)nArg3, nLocal3);
            pArg1->n1A8 = pArg1->n1A8 + nLocal3;
        }
        else if (pArg1->n1AC != 0 && pArg1->n1B0 == 2)
        {
            pArg1->n1B4 = sub_00000001437EE220(pArg1->n1B4, (void*)nArg3, nLocal3);
            pArg1->n1A8 = pArg1->n1A8 + nLocal3;
        }
        nArg3 = nArg3 + (unsigned long long)nLocal3;
        nArg4 -= nLocal3;
        if (nLocal2 != pArg1->pSource->n294 || nArg4 == 0)
        {
            if (nLocal2 < (nArg2 & pArg1->pSource->n294 - 1))
                return 0;
            return nLocal3 < nLocal2 - (nArg2 & pArg1->pSource->n294 - 1) ? nLocal3 : nLocal2 - (nArg2 & pArg1->pSource->n294 - 1);
        }
        nLocal1 = nLocal3;
        nArg2 = nArg2 + nLocal3;
    }
    unsigned int nLocal4 = 0;
    if (nArg4 != 0)
    {
        if (pArg1->n1A8 != nArg2)
        {
            if (pArg1->n1B8 != 0 && pArg1->n1BC != 1)
                pArg1->n1BC = 3;
            else if (pArg1->n1AC != 0 && pArg1->n1B0 != 1)
                pArg1->n1B0 = 1;
        }
        unsigned int nLocal5 = nArg4 & ~(pArg1->pSource->n294 - 1);
        nLocal4 = sub_00000001434F35F0(pArg1, nArg2, (void*)nArg3, nArg4 & ~(pArg1->pSource->n294 - 1));
        if (pArg1->n1BC == 2)
        {
            sub_000000014351D610(&pArg1->n1C0, (void*)nArg3, nLocal4);
            pArg1->n1A8 = pArg1->n1A8 + nLocal4;
        }
        else if (pArg1->n1AC != 0 && pArg1->n1B0 == 2)
        {
            pArg1->n1B4 = sub_00000001437EE220(pArg1->n1B4, (void*)nArg3, nLocal4);
            pArg1->n1A8 = pArg1->n1A8 + nLocal4;
        }
        nArg3 = nArg3 + (unsigned long long)nLocal5;
        nArg4 -= nLocal5;
        nArg2 = nArg2 + nLocal5;
        if (nLocal5 != nLocal4 || nArg4 == 0)
            return nLocal1 + nLocal4;
    }
    unsigned int nLocal6 = 0;
    if (nArg4 != 0)
    {
        if (pArg1->n1A8 != nArg2)
        {
            if (pArg1->n1B8 != 0 && pArg1->n1BC != 1)
                pArg1->n1BC = 3;
            else if (pArg1->n1AC != 0 && pArg1->n1B0 != 1)
                pArg1->n1B0 = 1;
        }
        unsigned int nLocal7 = sub_00000001434F3790(pArg1, nArg2);
        memcpy((void*)nArg3, (const void*)pArg1->pBuffer, nArg4);
        nLocal6 = nArg4 < nLocal7 ? nArg4 : nLocal7;
        if (pArg1->n1BC == 2)
        {
            sub_000000014351D610(&pArg1->n1C0, (void*)nArg3, nLocal6);
            pArg1->n1A8 = pArg1->n1A8 + nLocal6;
        }
        else if (pArg1->n1AC != 0 && pArg1->n1B0 == 2)
        {
            pArg1->n1B4 = sub_00000001437EE220(pArg1->n1B4, (void*)nArg3, nLocal6);
            pArg1->n1A8 = pArg1->n1A8 + nLocal6;
        }
    }
    return nLocal1 + nLocal4 + nLocal6;
}
