// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401B50;
struct Object_143401B80;
struct Object_143434630;
struct Object_143434630
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x2];
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    unsigned short n18;                     // 0x18
};

void* sub_0000000143401B50(Object_143401B50*, unsigned short);   // 0x0000000143401B50
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
void sub_0000000143431AA0(void*, int, int, void*);   // 0x0000000143431AA0
int sub_0000000143434630(Object_143434630*, int, unsigned short);   // 0x0000000143434630
int sub_00000001434354F0(void*, unsigned int);   // 0x00000001434354F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434822A0(void*, unsigned int, int, void*);   // 0x00000001434822A0

// 0x000000014342D460
void sub_000000014342D460(Object_143434630* pArg1, int nArg2, int nArg3, unsigned short nArg4, void** pArg5, void* pArg6)
{
    if (!nArg4 || pArg1->n10 <= nArg4 && nArg4 < pArg1->n14)
        return;
    for (int nLocal1 = nArg2; nLocal1 <= nArg3; ++nLocal1)
    {
        int nLocal2 = sub_00000001434354F0(*pArg5, nLocal1);
        int nLocal3 = nLocal2;
        if (nArg4 >= pArg1->n18)
        {
            nLocal3 |= 0x80000000;
            if (nArg4 < 0xFE00)
                nLocal3 |= 0x40000000;
        }
        else if (nArg4 < pArg1->n10)
            nLocal3 |= 0x40000000;
        else
        {
            int nLocal4 = nLocal1;
            unsigned short nLocal5 = nArg4;
            while (pArg1->n16 <= nLocal5 && nLocal5 < pArg1->n18)
            {
                nLocal4 = sub_0000000143434630(pArg1, nLocal4, nLocal5);
                nLocal5 = sub_0000000143401B80((Object_143401B80*)pArg1, nLocal4);
            }
            if (pArg1->n10 <= nLocal5 && nLocal5 < pArg1->n16)
            {
                unsigned short* pLocal6 = (unsigned short*)sub_0000000143401B50((Object_143401B50*)pArg1, nLocal5);
                unsigned short nLocal7 = *pLocal6;
                int nLocal8 = nLocal7 & 0x1F;
                if (nLocal7 & 0x80 && nLocal1 == nLocal4 && *(unsigned short*)((char*)pLocal6 - 2) & 0xFF)
                    nLocal3 |= 0x80000000;
                if (nLocal8 != 0)
                {
                    ++pLocal6;
                    int nLocal9 = 0;
                    int nLocal10 = pLocal6[nLocal9];
                    ++nLocal9;
                    nLocal4 = nLocal10;
                    if ((nLocal4 & 0xFFFFFC00) == 0xD800)
                    {
                        int nLocal11 = (nLocal4 << 10) + pLocal6[nLocal9] - 0x35FDC00;
                        ++nLocal9;
                        nLocal4 = nLocal11;
                    }
                    sub_0000000143431AA0(pArg5, nLocal1, nLocal4, pArg6);
                    if (nLocal5 >= pArg1->n14)
                    {
                        while (nLocal9 < nLocal8)
                        {
                            int nLocal12 = pLocal6[nLocal9];
                            ++nLocal9;
                            nLocal4 = nLocal12;
                            if ((nLocal4 & 0xFFFFFC00) == 0xD800)
                            {
                                int nLocal13 = (nLocal4 << 10) + pLocal6[nLocal9] - 0x35FDC00;
                                ++nLocal9;
                                nLocal4 = nLocal13;
                            }
                            int nLocal14 = sub_00000001434354F0(*pArg5, nLocal4);
                            if (!(nLocal14 & 0x80000000))
                                sub_00000001434822A0(*pArg5, nLocal4, nLocal14 | 0x80000000, pArg6);
                        }
                    }
                }
            }
            else
                sub_0000000143431AA0(pArg5, nLocal1, nLocal4, pArg6);
        }
        if (nLocal3 != nLocal2)
            sub_00000001434822A0(*pArg5, nLocal1, nLocal3, pArg6);
    }
}
