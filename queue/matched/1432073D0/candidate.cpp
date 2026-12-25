// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432073D0;
struct Object_1432073D0_1;
struct Object_1432073D0_2;
struct Object_1432073D0_3;
struct Object_1432073D0
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    int a40[8];
    int n60;                            // 0x60
};
struct Object_1432073D0_1
{
    int n00;                            // 0x00
};
struct Object_1432073D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1432073D0_3
{
    int n00;                            // 0x00
};

extern char g_0000000149AAE8E8[];   // 0x0000000149AAE8E8
extern char g_0000000149AAE900[];   // 0x0000000149AAE900
extern char g_0000000149AAE910[];   // 0x0000000149AAE910
extern char g_0000000149AAE928[];   // 0x0000000149AAE928
extern "C" int strcmp(const char*, const char*);

// 0x00000001432073D0
int sub_00000001432073D0(void* pArg1, void* pArg2, Object_1432073D0_3* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    Object_1432073D0* pLocal2 = (Object_1432073D0*)pArg1;
    nArg4 = nArg4;
    if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE8E8))
    {
        void* pLocal3 = pArg3;
        int nLocal4 = ((int*)pLocal3)[0];
        int nLocal5 = ((int*)pLocal3)[1];
        int nLocal6 = ((int*)pLocal3)[2];
        int nLocal7 = ((int*)pLocal3)[3];
        int nLocal8 = ((int*)pLocal3)[4];
        int nLocal9 = ((int*)pLocal3)[5];
        int nLocal10 = ((int*)pLocal3)[6];
        int nLocal11 = ((int*)pLocal3)[7];
        if (nLocal4 < 0 || nLocal6 < 0 || nLocal8 < 0 || nLocal10 < 0 || nLocal5 < 0 || nLocal7 < 0 || nLocal9 < 0 || nLocal11 < 0 || nLocal4 > nLocal6 || nLocal6 > nLocal8 || nLocal8 > nLocal10 || nLocal5 > 500 || nLocal7 > 500 || nLocal9 > 500 || nLocal11 > 500)
        {
            return 6;
        }
        pLocal2->a40[0] = nLocal4;
        pLocal2->a40[1] = nLocal5;
        pLocal2->a40[2] = nLocal6;
        pLocal2->a40[3] = nLocal7;
        pLocal2->a40[4] = nLocal8;
        pLocal2->a40[5] = nLocal9;
        pLocal2->a40[6] = nLocal10;
        pLocal2->a40[7] = nLocal11;
        return nLocal1;
    }
    else
    {
        if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE900))
        {
            Object_1432073D0_1* pLocal12 = (Object_1432073D0_1*)pArg3;
            if (pLocal12->n00 == 1)
            {
                pLocal2->n38 = pLocal12->n00;
            }
            else
            {
                nLocal1 = 7;
            }
            return nLocal1;
        }
        else
        {
            if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE910))
            {
                Object_1432073D0_2* pLocal13 = (Object_1432073D0_2*)pArg3;
                pLocal2->n3C = pLocal13->n00;
                return nLocal1;
            }
            else
            {
                if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE928))
                {
                    int nLocal14 = pArg3->n00;
                    if (nLocal14 < 0)
                    {
                        nLocal14 = 0;
                    }
                    pLocal2->n60 = nLocal14;
                    return nLocal1;
                }
            }
        }
    }
    do
    {
    } while (false);
    return 12;
}
