// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AB220;
struct Object_1444AB220_1;
struct Object_1444AB220
{
    long long _unk0x00[15];
};
struct Object_1444AB220_1
{
    int n00;                            // 0x00
};


// 0x00000001444AB220
void sub_00000001444AB220(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg2 > 0)
    {
        int nLocal1 = nArg3 < 3 ? 6 : 30;
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal3;
            if (nArg3 - 1 > 0)
            {
                nLocal3 = nArg3 - 1;
            }
            else
            {
                nLocal3 = 0;
            }
            unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
            int nLocal5;
            if (nArg3 + 2 < 12)
            {
                nLocal5 = nArg3 + 2;
            }
            else
            {
                nLocal5 = 12;
            }
            unsigned char nLocal6 = *(unsigned char*)((char*)&nLocal5 + 0);
            unsigned char nLocal7 = nLocal4;
            for (; nLocal7 <= nLocal6; ++nLocal7)
            {
                Object_1444AB220_1* pLocal8 = (Object_1444AB220_1*)((int*)(&((Object_1444AB220*)pArg1)[nLocal7]) + nLocal2);
                if (nLocal2 == nArg4)
                {
                    pLocal8->n00 -= pLocal8->n00 >> 4;
                }
                else
                {
                    pLocal8->n00 = pLocal8->n00 + 1 < nArg2 * 64 ? pLocal8->n00 + 1 : nArg2 * 64;
                }
            }
        }
    }
}
