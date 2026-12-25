// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143257E30;
struct Object_143257E30_1;
struct Object_143257E30_5;
struct Object_143258070;
struct Object_143258070_1;
struct Object_143258070_2;
struct Object_143258070_3;
struct Object_143258070_4;
struct Object_143258070_5;
struct Object_143258070_6;
struct Object_143258070_7;
struct Object_143258070_8;
struct Object_143258070
{
    char _unk0x00[0x204];
    unsigned char n204;                 // 0x204
    char _unk0x205[0x203];
    unsigned char n408;                 // 0x408
    char _unk0x409[0x203];
    unsigned char n60C;                 // 0x60C
};
struct Object_143258070_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143258070_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143258070_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_143258070_4
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_143258070_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_143258070_6
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_143258070_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_143258070_8
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};

void sub_0000000143257E30(void*, unsigned char, unsigned int, Object_143257E30_5*, Object_143257E30*, Object_143257E30_1*);   // 0x0000000143257E30

// 0x0000000143258070
void sub_0000000143258070(Object_143258070* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_143258070_1* pLocal1;
    Object_143258070_2* pLocal2;
    if (nArg7)
    {
        pLocal1 = (Object_143258070_1*)(&pArg1->n408);
        pLocal2 = (Object_143258070_2*)(&pArg1->n60C);
    }
    else
    {
        pLocal1 = (Object_143258070_1*)pArg1;
        pLocal2 = (Object_143258070_2*)(&pArg1->n204);
    }
    pLocal1->n00 = 0;
    pLocal2->n00 = 0;
    sub_0000000143257E30(pArg1, 0, nArg2, (Object_143257E30_5*)pArg3, (Object_143257E30*)pLocal1, (Object_143257E30_1*)pLocal2);
    sub_0000000143257E30(pArg1, 1, nArg4, (Object_143257E30_5*)pArg5, (Object_143257E30*)pLocal1, (Object_143257E30_1*)pLocal2);
    unsigned int nLocal3 = pLocal1->n00;
    unsigned int nLocal4 = pLocal2->n00;
    if (nLocal3 > 0)
    {
        Object_143258070_3* pLocal5 = (Object_143258070_3*)(&pLocal1->n04);
        nArg2 = nLocal3;
        for (; nArg2 > 0; --nArg2, pLocal5 = (Object_143258070_3*)(&pLocal5->n20))
        {
            if (nArg2 > 1)
            {
                int nLocal6 = ((Object_143258070_4*)pLocal5)[1].n00 - ((Object_143258070_4*)pLocal5)[0].n00;
                if (pLocal5->n04 > nLocal6)
                {
                    pLocal5->n04 = nLocal6;
                }
            }
            pLocal5->n0C = pLocal5->n00;
            pLocal5->n08 = pLocal5->n04 + pLocal5->n00;
        }
    }
    if (nLocal4 > 0)
    {
        Object_143258070_5* pLocal7 = (Object_143258070_5*)(&pLocal2->n04);
        nArg2 = nLocal4;
        for (; nArg2 > 0; --nArg2, pLocal7 = (Object_143258070_5*)(&pLocal7->n20))
        {
            if (nArg2 > 1)
            {
                int nLocal8 = ((Object_143258070_6*)pLocal7)[0].n00 - ((Object_143258070_6*)pLocal7)[1].n00;
                if (pLocal7->n04 < nLocal8)
                {
                    pLocal7->n04 = nLocal8;
                }
            }
            pLocal7->n08 = pLocal7->n00;
            pLocal7->n0C = pLocal7->n04 + pLocal7->n00;
        }
    }
    Object_143258070_7* pLocal9 = (Object_143258070_7*)(&pLocal1->n04);
    nArg2 = nLocal3;
    int nLocal10 = 1;
    for (; nLocal10 >= 0; --nLocal10)
    {
        if (nArg2 > 0)
        {
            pLocal9->n0C -= nArg6;
            int nLocal11 = pLocal9->n08;
            --nArg2;
            for (; nArg2 > 0; --nArg2)
            {
                int nLocal12 = ((Object_143258070_8*)pLocal9)[1].n0C;
                int nLocal13 = nLocal12 - nLocal11;
                if (nLocal13 / 2 < nArg6)
                {
                    ((Object_143258070_8*)pLocal9)[0].n08 = (((Object_143258070_8*)pLocal9)[1].n0C = nLocal11 + nLocal13 / 2);
                }
                else
                {
                    ((Object_143258070_8*)pLocal9)[0].n08 = nLocal11 + nArg6;
                    ((Object_143258070_8*)pLocal9)[1].n0C = nLocal12 - nArg6;
                }
                pLocal9 = (Object_143258070_7*)(&pLocal9->n20);
                nLocal11 = pLocal9->n08;
            }
            pLocal9->n08 = nLocal11 + nArg6;
        }
        pLocal9 = (Object_143258070_7*)(&pLocal2->n04);
        nArg2 = nLocal4;
    }
}
