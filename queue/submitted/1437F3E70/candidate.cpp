// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct DeflateState_140B63F40;
struct Object_1437F6F90;
struct Stream_140B5F460;
struct Object_1437F3E70;
struct Object_1437F3E70_1;
struct Object_1437F3E70
{
    Object_1437F3E70_1* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
    char _unk0x2C[0x18];
    unsigned int n44;                   // 0x44
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    char _unk0x5C[0x28];
    int n84;                            // 0x84
    char _unk0x88[0xC];
    unsigned int n94;                   // 0x94
    char _unk0x98[0x1670];
    unsigned int n1708;                 // 0x1708
    int n170C;                          // 0x170C
    char _unk0x1710[0x4];
    int n1714;                          // 0x1714
    unsigned int n1718;                 // 0x1718
};
struct Object_1437F3E70_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
};

void sub_00000001437F6E80(Stream_140B5F460*);   // 0x00000001437F6E80
int sub_00000001437F6F90(Object_1437F6F90*, void*, unsigned int);   // 0x00000001437F6F90
void sub_00000001437FFA00(DeflateState_140B63F40*, char const*, unsigned int, int);   // 0x00000001437FFA00
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001437F3E70
int sub_00000001437F3E70(Object_1437F3E70* pArg1, int nArg2)
{
    unsigned int nLocal1 = (unsigned int)(pArg1->n18 - 5) > pArg1->n44 ? pArg1->n44 : pArg1->n18 - 5;
    int nLocal2 = 0;
    unsigned int nLocal3 = pArg1->p00->n08;
    unsigned int nLocal4;
    unsigned int nLocal5;
    unsigned int nLocal6;
    do
    {
        nLocal4 = 0xFFFF;
        nLocal5 = pArg1->n1714 + 42 >> 3;
        if (pArg1->p00->n18 < nLocal5)
        {
            break;
        }
        nLocal5 = pArg1->p00->n18 - nLocal5;
        if (nLocal4 > (nLocal6 = pArg1->n94 - pArg1->n84) + pArg1->p00->n08)
        {
            nLocal4 = nLocal6 + pArg1->p00->n08;
        }
        if (nLocal4 > nLocal5)
        {
            nLocal4 = nLocal5;
        }
        if (nLocal4 < nLocal1 && ((!nLocal4 && nArg2 != 4) || !nArg2 || nLocal4 != nLocal6 + pArg1->p00->n08))
        {
            break;
        }
        nLocal2 = nArg2 == 4 && nLocal4 == nLocal6 + pArg1->p00->n08;
        sub_00000001437FFA00((DeflateState_140B63F40*)pArg1, 0, 0, nLocal2);
        ((unsigned char*)pArg1->p10)[(unsigned int)(pArg1->n28 - 4)] = *(unsigned char*)((char*)&nLocal4 + 0);
        ((unsigned char*)pArg1->p10)[(unsigned int)(pArg1->n28 - 3)] = (unsigned char)(nLocal4 >> 8);
        ((unsigned char*)pArg1->p10)[(unsigned int)(pArg1->n28 - 2)] = (unsigned char)(~nLocal4);
        ((unsigned char*)pArg1->p10)[(unsigned int)(pArg1->n28 - 1)] = (unsigned char)(~nLocal4 >> 8);
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
        if (nLocal6)
        {
            if (nLocal6 > nLocal4)
            {
                nLocal6 = nLocal4;
            }
            memcpy(pArg1->p00->p10, (char*)pArg1->p50 + pArg1->n84, (unsigned long long)nLocal6);
            pArg1->p00->p10 = (char*)pArg1->p00->p10 + nLocal6;
            pArg1->p00->n18 -= nLocal6;
            pArg1->p00->n1C += nLocal6;
            pArg1->n84 += nLocal6;
            nLocal4 -= nLocal6;
        }
        if (nLocal4)
        {
            sub_00000001437F6F90((Object_1437F6F90*)pArg1->p00, pArg1->p00->p10, nLocal4);
            pArg1->p00->p10 = (char*)pArg1->p00->p10 + nLocal4;
            pArg1->p00->n18 -= nLocal4;
            pArg1->p00->n1C += nLocal4;
        }
    } while (!nLocal2);
    nLocal3 -= pArg1->p00->n08;
    if (nLocal3)
    {
        if (nLocal3 >= pArg1->n44)
        {
            pArg1->n1708 = 2;
            memcpy(pArg1->p50, (char*)pArg1->p00->p00 - (unsigned long long)pArg1->n44, (unsigned long long)pArg1->n44);
            pArg1->n94 = pArg1->n44;
        }
        else
        {
            if (pArg1->n58 - pArg1->n94 <= nLocal3)
            {
                pArg1->n94 -= pArg1->n44;
                memcpy(pArg1->p50, (char*)pArg1->p50 + pArg1->n44, (unsigned long long)pArg1->n94);
                if (pArg1->n1708 < 2)
                {
                    ++pArg1->n1708;
                }
            }
            memcpy((char*)pArg1->p50 + pArg1->n94, (char*)pArg1->p00->p00 - (unsigned long long)nLocal3, (unsigned long long)nLocal3);
            pArg1->n94 += nLocal3;
        }
        pArg1->n84 = pArg1->n94;
        pArg1->n170C += nLocal3 > pArg1->n44 - pArg1->n170C ? pArg1->n44 - pArg1->n170C : nLocal3;
    }
    if (pArg1->n1718 < pArg1->n94)
    {
        pArg1->n1718 = pArg1->n94;
    }
    if (nLocal2)
    {
        return 3;
    }
    if (nArg2 && nArg2 != 4 && !pArg1->p00->n08 && pArg1->n94 == pArg1->n84)
    {
        return 1;
    }
    nLocal5 = pArg1->n58 - pArg1->n94 - 1;
    if (pArg1->p00->n08 > nLocal5 && pArg1->n84 >= (int)pArg1->n44)
    {
        pArg1->n84 -= pArg1->n44;
        pArg1->n94 -= pArg1->n44;
        memcpy(pArg1->p50, (char*)pArg1->p50 + pArg1->n44, (unsigned long long)pArg1->n94);
        if (pArg1->n1708 < 2)
        {
            ++pArg1->n1708;
        }
        nLocal5 += pArg1->n44;
    }
    if (nLocal5 > pArg1->p00->n08)
    {
        nLocal5 = pArg1->p00->n08;
    }
    if (nLocal5)
    {
        sub_00000001437F6F90((Object_1437F6F90*)pArg1->p00, (char*)pArg1->p50 + pArg1->n94, nLocal5);
        pArg1->n94 += nLocal5;
    }
    if (pArg1->n1718 < pArg1->n94)
    {
        pArg1->n1718 = pArg1->n94;
    }
    nLocal5 = pArg1->n1714 + 42 >> 3;
    nLocal5 = pArg1->n18 - nLocal5 > 0xFFFF ? 0xFFFF : pArg1->n18 - nLocal5;
    nLocal1 = nLocal5 > pArg1->n44 ? pArg1->n44 : nLocal5;
    nLocal6 = pArg1->n94 - pArg1->n84;
    if (nLocal6 >= nLocal1 || ((nLocal6 || nArg2 == 4) && nArg2 && !pArg1->p00->n08 && nLocal6 <= nLocal5))
    {
        nLocal4 = nLocal6 > nLocal5 ? nLocal5 : nLocal6;
        nLocal2 = nArg2 == 4 && !pArg1->p00->n08 && nLocal4 == nLocal6;
        sub_00000001437FFA00((DeflateState_140B63F40*)pArg1, (char const*)((char*)pArg1->p50 + pArg1->n84), nLocal4, nLocal2);
        pArg1->n84 += nLocal4;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1->p00);
    }
    return nLocal2 ? 2 : 0;
}
