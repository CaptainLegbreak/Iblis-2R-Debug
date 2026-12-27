// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B3BE0;
struct Object_1443B3CE0;
struct Object_1443B3CE0_1;
struct Object_1443B3CE0_2;
struct Object_1443B3CE0_3;
struct Object_1443B3CE0
{
    char _unk0x00[0xB];
};
struct Object_1443B3CE0_1
{
    char _unk0x00[0x21];
};
struct Object_1443B3CE0_2
{
    char _unk0x00[0xB];
};
struct Object_1443B3CE0_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148A2E9C0[];   // 0x0000000148A2E9C0
int sub_00000001443B3BE0(Object_1443B3BE0*, int);   // 0x00000001443B3BE0
void* sub_00000001443B4320(void*, int);   // 0x00000001443B4320

extern unsigned char g_0000000148A2E988[];   // 0x0000000148A2E988
extern unsigned char g_0000000148A2E9E0[];   // 0x0000000148A2E9E0

// 0x00000001443B3CE0
int sub_00000001443B3CE0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = (Object_1443B3CE0*)(&((Object_1443B3CE0_1*)pArg2)[nArg4]) + nArg3;
    if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[0]))
    {
        return 0;
    }
    while (true)
    {
        ++nArg4;
        if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[1]))
        {
            pLocal1 = &((Object_1443B3CE0_2*)(&((Object_1443B3CE0_1*)pArg2)[(unsigned int)g_0000000148A2E988[nArg4]]))[0];
        }
        else
        {
            int nLocal2;
            if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[2]))
            {
                pLocal1 = &((Object_1443B3CE0_2*)(&((Object_1443B3CE0_1*)pArg2)[(unsigned int)g_0000000148A2E988[nArg4]]))[1];
                nLocal2 = 1;
            }
            else
            {
                if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[3]))
                {
                    if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[4]))
                    {
                        nLocal2 = 2;
                    }
                    else
                    {
                        nLocal2 = (int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[5]) + 3;
                    }
                }
                else
                {
                    if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[6]))
                    {
                        if (!(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[7]))
                        {
                            nLocal2 = (int)(long long)sub_00000001443B4320(pArg1, 159) + 5;
                        }
                        else
                        {
                            nLocal2 = (int)(long long)sub_00000001443B4320(pArg1, 165) * 2 + 7;
                            nLocal2 += (int)(long long)sub_00000001443B4320(pArg1, 145);
                        }
                    }
                    else
                    {
                        int nLocal3 = (int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[8]);
                        int nLocal4 = (int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[nLocal3 + 9]);
                        int nLocal5 = nLocal4 + nLocal3 * 2;
                        nLocal2 = 0;
                        unsigned long long nLocal6 = (unsigned long long)((long long*)g_0000000148A2E9C0)[nLocal5];
                        for (; ((Object_1443B3CE0_3*)nLocal6)->n00; ++nLocal6)
                        {
                            nLocal2 += nLocal2 + (int)(long long)sub_00000001443B4320(pArg1, ((Object_1443B3CE0_3*)nLocal6)->n00);
                        }
                        nLocal2 = nLocal2 + (8 << nLocal5) + 3;
                    }
                }
                pLocal1 = &((Object_1443B3CE0_2*)(&((Object_1443B3CE0_1*)pArg2)[(unsigned int)g_0000000148A2E988[nArg4]]))[2];
            }
            int nLocal7 = g_0000000148A2E9E0[nArg4 - 1];
            ((unsigned short*)pArg5)[nLocal7] = (unsigned short)sub_00000001443B3BE0((Object_1443B3BE0*)pArg1, nLocal2);
            if (nArg4 == 16 || !(int)(long long)sub_00000001443B4320(pArg1, ((unsigned char*)pLocal1)[0]))
            {
                return nArg4;
            }
        }
        if (nArg4 == 16)
        {
            return 16;
        }
    }
}
