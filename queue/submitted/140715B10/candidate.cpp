// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140715B10;
struct Object_140715B10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
bool sub_0000000140A09C00(void*);   // 0x0000000140A09C00
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0

// 0x0000000140715B10
void sub_0000000140715B10(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140A09C00(gpGlobal_007A0634);
    Object_140715B10* pLocal2 = (Object_140715B10*)pArg1;
    int nLocal3 = 0;
    switch (nArg5)
    {
    case 1:
        nLocal3 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nLocal3 += g_00000001499557E0 / 4;
    }
    unsigned char nLocal6;
    unsigned char nLocal4;
    unsigned char nLocal5;
    sub_0000000140A09F10(gpGlobal_007A0634, &nLocal4, &nLocal5, &nLocal6);
    int nLocal7;
    int nLocal9;
    if (nArg4)
    {
        nLocal7 = 0;
        for (; nLocal7 < 6; ++nLocal7)
        {
            int nLocal8 = nArg3 + nLocal7;
            nLocal9 = 0;
            for (; nLocal9 < 6; ++nLocal9)
            {
                if (!nArg6 || (!nLocal9 && !nLocal7) || (nLocal9 == 5 && !nLocal7) || (nLocal9 == 5 && nLocal7 == 5) || (!nLocal9 && nLocal7 == 5))
                {
                    int nLocal10 = nArg2 + nLocal9;
                    sub_00000001411353A0(nLocal10 << 16, nLocal8 << 16, nArg4, &pLocal2->n04, (int*)(&pLocal2->n08));
                    pLocal2->n04 += nLocal3;
                    pLocal2->n00 = nLocal1;
                    pLocal2->n01 = nLocal4;
                    pLocal2->n03 = nLocal6;
                    pLocal2->n02 = nLocal5;
                }
                pLocal2 = (Object_140715B10*)(&pLocal2->n0C);
            }
        }
        return;
    }
    nLocal7 = 0;
    for (; nLocal7 < 6; ++nLocal7)
    {
        int nLocal11 = nArg3 + nLocal7;
        nLocal9 = 0;
        for (; nLocal9 < 6; ++nLocal9)
        {
            if (!nArg6 || (!nLocal9 && !nLocal7) || (nLocal9 == 5 && !nLocal7) || (nLocal9 == 5 && nLocal7 == 5) || (!nLocal9 && nLocal7 == 5))
            {
                int nLocal12 = nArg2 + nLocal9;
                sub_00000001411353A0(nLocal12 << 16, nLocal11 << 16, nArg4, &pLocal2->n04, (int*)(&pLocal2->n08));
                pLocal2->n04 += nLocal3;
                sub_0000000140469620(nLocal12 << 3, nLocal11 << 3, &pLocal2->n00, &pLocal2->n01, &pLocal2->n02, &pLocal2->n03);
            }
            pLocal2 = (Object_140715B10*)(&pLocal2->n0C);
        }
    }
}
