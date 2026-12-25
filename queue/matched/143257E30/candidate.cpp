// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct Object_143257E30 Object_143257E30;
typedef struct Object_143257E30_1 Object_143257E30_1;
typedef struct Object_143257E30_2 Object_143257E30_2;
typedef struct Object_143257E30_3 Object_143257E30_3;
typedef struct Object_143257E30_4 Object_143257E30_4;
typedef struct Object_143257E30_5 Object_143257E30_5;

struct Object_143257E30
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143257E30_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143257E30_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};
struct Object_143257E30_3
{
    long long _unk0x00[4];
};
struct Object_143257E30_4
{
    long long _unk0x00[4];
};
struct Object_143257E30_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x0000000143257E30
void sub_0000000143257E30(void* pArg1, unsigned char nArg2, unsigned int nArg3, Object_143257E30_5* pArg4, Object_143257E30* pArg5, Object_143257E30_1* pArg6)
{
    int nLocal1 = pArg5->n00;
    int nLocal2 = pArg6->n00;
    unsigned char nLocal3 = 1;
    pArg1 = pArg1;
    for (; nArg3 > 1; nArg3 -= 2)
    {
        unsigned char nLocal4 = 0;
        int nLocal5;
        int nLocal6;
        void* pLocal7;
        unsigned int nLocal8;
        if (nLocal3 || nArg2)
        {
            nLocal5 = (short)((unsigned short*)pArg4)[1];
            nLocal6 = (short)((unsigned short*)pArg4)[0] - nLocal5;
            pLocal7 = &pArg6->n04;
            nLocal8 = nLocal2;
            nLocal3 = 0;
        }
        else
        {
            nLocal5 = (short)((unsigned short*)pArg4)[0];
            nLocal6 = (short)((unsigned short*)pArg4)[1] - nLocal5;
            pLocal7 = &pArg5->n04;
            nLocal8 = nLocal1;
            nLocal4 = 1;
        }
        Object_143257E30_2* pLocal9 = (Object_143257E30_2*)pLocal7;
        for (; nLocal8 > 0; --nLocal8, pLocal9 = (Object_143257E30_2*)(&pLocal9->n20))
        {
            if (nLocal5 < pLocal9->n00)
            {
                break;
            }
            if (nLocal5 == pLocal9->n00)
            {
                int nLocal10 = pLocal9->n04;
                if (nLocal6 < 0)
                {
                    if (nLocal6 < nLocal10)
                    {
                        pLocal9->n04 = nLocal6;
                    }
                }
                else
                {
                    if (nLocal6 > nLocal10)
                    {
                        pLocal9->n04 = nLocal6;
                    }
                }
                goto L_3258036;
            }
        }
        for (; nLocal8 > 0; --nLocal8)
        {
            *(Object_143257E30_3*)((Object_143257E30_4*)pLocal9 + nLocal8) = *(Object_143257E30_3*)((Object_143257E30_4*)pLocal9 + (nLocal8 - 1));
        }
        pLocal9->n00 = nLocal5;
        pLocal9->n04 = nLocal6;
        if (nLocal4)
        {
            ++nLocal1;
        }
        else
        {
            ++nLocal2;
        }
L_3258036:;
        pArg4 = (Object_143257E30_5*)(&pArg4->n04);
    }
    pArg5->n00 = nLocal1;
    pArg6->n00 = nLocal2;
}
