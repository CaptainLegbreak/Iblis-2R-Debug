// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407155A0;
struct Object_1407155A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern int g_00000001499557E0;   // 0x00000001499557E0

// 0x00000001407155A0
void sub_00000001407155A0(Object_1407155A0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1407155A0* pLocal1 = pArg1;
    switch (nArg4)
    {
    case 1:
        nArg2 -= g_00000001499557E0 / 4;
        break;
    case 2:
        nArg2 += g_00000001499557E0 / 4;
    }
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
        {
            if (nArg5 == 0 || nLocal3 == 0 && nLocal2 == 0 || nLocal3 == 5 && nLocal2 == 0 || nLocal3 == 5 && nLocal2 == 5 || nLocal3 == 0 && nLocal2 == 5)
            {
                pLocal1->n04 = nArg2 + (nLocal3 - nLocal2 << 4);
                pLocal1->n08 = (nLocal3 + nLocal2) * 8 + nArg3;
                pLocal1->n00 = 255;
                pLocal1->n01 = 255;
                pLocal1->n03 = 255;
                pLocal1->n02 = 255;
            }
            ++pLocal1;
        }
    }
}
