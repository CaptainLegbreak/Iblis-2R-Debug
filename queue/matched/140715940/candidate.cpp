// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140715940;
struct Object_140715940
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
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0

// 0x0000000140715940
void sub_0000000140715940(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140715940* pLocal1 = (Object_140715940*)pArg1;
    int nLocal2 = 0;
    switch (nArg5)
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nLocal2 += g_00000001499557E0 / 4;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 6; ++nLocal3)
    {
        int nLocal4 = nArg3 + nLocal3;
        int nLocal5 = 0;
        for (; nLocal5 < 6; ++nLocal5)
        {
            if (!nArg6 || (!nLocal5 && !nLocal3) || (nLocal5 == 5 && !nLocal3) || (nLocal5 == 5 && nLocal3 == 5) || (!nLocal5 && nLocal3 == 5))
            {
                int nLocal6 = nArg2 + nLocal5;
                sub_00000001411353A0(nLocal6 << 16, nLocal4 << 16, nArg4, &pLocal1->n04, (int*)(&pLocal1->n08));
                pLocal1->n04 += nLocal2;
                pLocal1->n00 = 255;
                pLocal1->n01 = 255;
                pLocal1->n03 = 255;
                pLocal1->n02 = 255;
            }
            pLocal1 = (Object_140715940*)(&pLocal1->n0C);
        }
    }
}
