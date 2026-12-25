// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143207F50;
struct Object_143207F50_1;
struct Object_143207F50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143207F50_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern long g_0000000148176570[];   // 0x0000000148176570

// 0x0000000143207F50
void sub_0000000143207F50(Object_143207F50* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = pArg1->n04;
    int nLocal3;
    while (nArg2 < -0x2D0000)
    {
        nLocal3 = nLocal2;
        nLocal2 = -nLocal1;
        nLocal1 = nLocal3;
        nArg2 += 0x5A0000;
    }
    while (nArg2 > 0x2D0000)
    {
        nLocal3 = -nLocal2;
        nLocal2 = nLocal1;
        nLocal1 = nLocal3;
        nArg2 -= 0x5A0000;
    }
    Object_143207F50_1* pLocal4 = (Object_143207F50_1*)g_0000000148176570;
    int nLocal5 = 1;
    int nLocal6 = 1;
    for (; nLocal5 < 23; nLocal6 <<= 1, ++nLocal5)
    {
        if (nArg2 < 0)
        {
            nLocal3 = nLocal1 + (nLocal2 + nLocal6 >> nLocal5);
            nLocal2 -= nLocal1 + nLocal6 >> nLocal5;
            nLocal1 = nLocal3;
            nArg2 += pLocal4->n00;
            pLocal4 = (Object_143207F50_1*)(&pLocal4->n04);
        }
        else
        {
            nLocal3 = nLocal1 - (nLocal2 + nLocal6 >> nLocal5);
            nLocal2 += nLocal1 + nLocal6 >> nLocal5;
            nLocal1 = nLocal3;
            nArg2 -= pLocal4->n00;
            pLocal4 = (Object_143207F50_1*)(&pLocal4->n04);
        }
    }
    pArg1->n00 = nLocal1;
    pArg1->n04 = nLocal2;
}
