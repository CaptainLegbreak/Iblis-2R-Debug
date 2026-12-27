// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533E630;
struct Object_14533E630_1;
struct Object_14533E630
{
    unsigned char n00;                  // 0x00
};
struct Object_14533E630_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0
int u_strlen_58(void*);   // 0x0000000143403A10
extern "C" unsigned long long strlen(const char*);

extern unsigned char g_00000001493D63C0[];   // 0x00000001493D63C0

// 0x000000014533E630
int sub_000000014533E630(void* pArg1, unsigned long long nArg2, int nArg3, Object_14533E630_1* pArg4, int nArg5)
{
    if (!nArg2 || nArg3 < -1 || !pArg4 || nArg5 < -1)
    {
        return 0;
    }
    if (nArg3 < 0)
    {
        nArg3 = (int)strlen((const char*)nArg2);
    }
    if (nArg5 < 0)
    {
        nArg5 = u_strlen_58(pArg4);
    }
    int nLocal1 = nArg3 < nArg5 ? nArg3 : nArg5;
    while (nLocal1 > 0)
    {
        unsigned char nLocal2 = ((Object_14533E630*)nArg2)->n00;
        ++nArg2;
        int nLocal3;
        if (!nLocal2)
        {
            nLocal3 = 0;
        }
        else
        {
            nLocal3 = g_00000001493D63C0[nLocal2];
            if (nLocal3 && nLocal3 <= 127 && ((int*)g_00000001493D66C0)[nLocal3 >> 5] & 1 << (nLocal3 & 31))
            {
            }
            else
            {
                nLocal3 = -1;
            }
        }
        int nLocal4 = pArg4->n00;
        pArg4 = (Object_14533E630_1*)(&pArg4->n02);
        if (nLocal4 > 127 || !(((int*)g_00000001493D66C0)[nLocal4 >> 5] & 1 << (nLocal4 & 31)))
        {
            nLocal4 = -2;
        }
        nLocal3 -= nLocal4;
        if (nLocal3)
        {
            return nLocal3;
        }
        --nLocal1;
    }
    return nArg3 - nArg5;
}
