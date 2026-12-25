// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140715710;
struct Object_140715710
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
bool sub_0000000140A09C00(void*);   // 0x0000000140A09C00
void sub_0000000140A09F10(void*, void*, void*, void*);   // 0x0000000140A09F10

// 0x0000000140715710
void sub_0000000140715710(Object_140715710* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    bool bLocal1 = sub_0000000140A09C00(gpGlobal_007A0634);
    Object_140715710* pLocal2 = pArg1;
    switch (nArg7)
    {
    case 1:
        nArg2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nArg2 += g_00000001499557E0 / 4;
    }
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal5;
    sub_0000000140A09F10(gpGlobal_007A0634, &nLocal5, &nLocal3, &nLocal4);
    for (int nLocal6 = 0; nLocal6 < 6; ++nLocal6)
    {
        int nLocal7 = nArg5 + nLocal6 << 3;
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (nArg8 == 0 || nLocal8 == 0 && nLocal6 == 0 || nLocal8 == 5 && nLocal6 == 0 || nLocal8 == 5 && nLocal6 == 5 || nLocal8 == 0 && nLocal6 == 5)
            {
                int nLocal9 = nArg4 + nLocal8 << 3;
                pLocal2->n04 = nArg2 + (nLocal8 - nLocal6 << 4);
                pLocal2->n08 = (nLocal8 + nLocal6) * 8 + nArg3;
                if (nArg6 != 0)
                {
                    pLocal2->b00 = bLocal1;
                    pLocal2->n01 = nLocal5;
                    pLocal2->n03 = nLocal4;
                    pLocal2->n02 = nLocal3;
                }
                else
                    sub_0000000140469620(nLocal9, nLocal7, &pLocal2->b00, &pLocal2->n01, &pLocal2->n02, &pLocal2->n03);
            }
            ++pLocal2;
        }
    }
}
