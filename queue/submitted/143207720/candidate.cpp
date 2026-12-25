// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143207720;
struct Object_143207720_1;
struct Object_143207720_2;
struct Object_143207720
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                  // 0x40
};
struct Object_143207720_1
{
    int n00;                            // 0x00
};
struct Object_143207720_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AAE938[];   // 0x0000000149AAE938
extern char g_0000000149AAE950[];   // 0x0000000149AAE950
extern char g_0000000149AAE960[];   // 0x0000000149AAE960
extern "C" int strcmp(const char*, const char*);

// 0x0000000143207720
int sub_0000000143207720(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_143207720* pLocal2 = (Object_143207720*)pArg1;
    if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE938))
    {
        void* pLocal3 = &pLocal2->n40;
        void* pLocal4 = pArg3;
        ((int*)pLocal4)[0] = ((int*)pLocal3)[0];
        ((int*)pLocal4)[1] = ((int*)pLocal3)[1];
        ((int*)pLocal4)[2] = ((int*)pLocal3)[2];
        ((int*)pLocal4)[3] = ((int*)pLocal3)[3];
        ((int*)pLocal4)[4] = ((int*)pLocal3)[4];
        ((int*)pLocal4)[5] = ((int*)pLocal3)[5];
        ((int*)pLocal4)[6] = ((int*)pLocal3)[6];
        ((int*)pLocal4)[7] = ((int*)pLocal3)[7];
        return nLocal1;
    }
    else
    {
        if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE950))
        {
            int nLocal5 = pLocal2->n38;
            Object_143207720_1* pLocal6 = (Object_143207720_1*)pArg3;
            pLocal6->n00 = nLocal5;
            return nLocal1;
        }
        else
        {
            if (!strcmp((const char*)pArg2, (const char*)g_0000000149AAE960))
            {
                unsigned char nLocal7 = pLocal2->n3C;
                Object_143207720_2* pLocal8 = (Object_143207720_2*)pArg3;
                pLocal8->n00 = nLocal7;
                return nLocal1;
            }
        }
    }
    do
    {
    } while (false);
    return 12;
}
