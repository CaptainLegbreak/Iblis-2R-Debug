// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CF550;
struct Object_1441CF550
{
    int* p00;                               // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
};

int sub_00000001441CE6A0(int);   // 0x00000001441CE6A0
int sub_00000001441D02E0(void*);   // 0x00000001441D02E0
void sub_00000001441D0510(void*, int);   // 0x00000001441D0510

// 0x00000001441CF550
int sub_00000001441CF550(Object_1441CF550* pArg1, int* pArg2)
{
    *pArg2 = 0;
    while (true)
    {
        int nLocal1;
        while (pArg1->n14 < pArg1->n0C)
        {
            int nLocal2 = pArg1->p00[(unsigned long long)pArg1->n14] << pArg1->n18;
            if (nLocal2 != 0)
            {
                nLocal1 = sub_00000001441CE6A0(nLocal2);
                *pArg2 += nLocal1;
                ++nLocal1;
                pArg1->n18 += nLocal1;
                if (pArg1->n18 >= 32)
                {
                    sub_00000001441D0510(pArg1, pArg1->p00[(unsigned long long)pArg1->n14]);
                    ++pArg1->n14;
                    pArg1->n18 = 0;
                }
                return 1;
            }
            else
            {
                *pArg2 = 32 - pArg1->n18 + *pArg2;
                sub_00000001441D0510(pArg1, pArg1->p00[(unsigned long long)pArg1->n14]);
                ++pArg1->n14;
                pArg1->n18 = 0;
            }
        }
        if (pArg1->n10 << 3 > pArg1->n18)
        {
            unsigned int nLocal3 = pArg1->n10 << 3;
            int nLocal4 = (pArg1->p00[(unsigned long long)pArg1->n14] & -1 << 32 - nLocal3) << pArg1->n18;
            if (nLocal4 != 0)
            {
                nLocal1 = sub_00000001441CE6A0(nLocal4);
                *pArg2 += nLocal1;
                ++nLocal1;
                pArg1->n18 += nLocal1;
                return 1;
            }
            else
            {
                *pArg2 = nLocal3 - pArg1->n18 + *pArg2;
                pArg1->n18 = nLocal3;
            }
        }
        if (!sub_00000001441D02E0(pArg1))
            return 0;
    }
}
