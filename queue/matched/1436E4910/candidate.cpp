// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E4910;
struct Object_1436E4910_1;
struct Object_1436E4910_2;
struct Object_1436E4910
{
    char n00;                           // 0x00
};
struct Object_1436E4910_1
{
    char n00;                           // 0x00
};
struct Object_1436E4910_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
};

extern char g_0000000149AE5D0C[];   // 0x0000000149AE5D0C
extern char g_0000000149AE5D14[];   // 0x0000000149AE5D14
extern char g_0000000149AE5D18[];   // 0x0000000149AE5D18
extern char g_0000000149AE5D20[];   // 0x0000000149AE5D20
extern char g_000000014B07C1E5[];   // 0x000000014B07C1E5
extern char g_000000014B07C1E6[];   // 0x000000014B07C1E6
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950

// 0x00000001436E4910
int sub_00000001436E4910(Object_1436E4910_2* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = g_000000014B07C1E5;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    for (; nLocal2 < nArg2 && ((Object_1436E4910*)nLocal2)->n00 >= 48 && ((Object_1436E4910*)nLocal2)->n00 <= 57; ++nLocal2)
    {
    }
    char nLocal3 = 48;
    char nLocal4;
    switch ((long long)(nLocal2 - (long long)pArg1 - 12))
    {
    case 0:
    {
        nLocal4 = 48;
        break;
    }
    case 2:
    {
        nLocal3 = (char)((unsigned char*)((void*)nLocal2))[-2];
    }
    case 1:
    {
        nLocal4 = (char)((unsigned char*)((void*)nLocal2))[-1];
        break;
    }
    default:
        return 0;
    }
    unsigned long long nLocal5 = nLocal2;
    unsigned long long nLocal6 = 0;
    if (nLocal2 < nArg2 && (((Object_1436E4910*)nLocal2)->n00 == 46 || ((Object_1436E4910*)nLocal2)->n00 == 44))
    {
        ++nLocal2;
        do
        {
            ++nLocal5;
        } while (nLocal5 < nArg2 && ((Object_1436E4910_1*)nLocal5)->n00 >= 48 && ((Object_1436E4910_1*)nLocal5)->n00 <= 57);
        nLocal6 = nLocal5 - nLocal2 - 1;
        for (; nLocal6 && (char)(*(unsigned char*)((char*)((void*)(nLocal2 + nLocal6)) + -1)) == 48; --nLocal6)
        {
        }
    }
    if (nLocal5 >= nArg2)
    {
    }
    else
    {
        if (((Object_1436E4910_1*)nLocal5)->n00 == 90)
        {
            nLocal5 = (unsigned long long)g_0000000149AE5D0C;
            nArg2 = nLocal5 + 4;
        }
        else
        {
            pLocal1 = g_0000000149AE5D14;
            ++nLocal5;
        }
    }
    void* pLocal7 = (void*)(nArg2 - nLocal5);
    return (int)(long long)sub_000000014369C950(g_0000000149AE5D20, pArg1, &pArg1->n04, &pArg1->n06, &pArg1->n08, &pArg1->n0A, nLocal3, nLocal4, nLocal6 ? g_0000000149AE5D18 : g_000000014B07C1E6, (void*)nLocal6, (void*)nLocal2, pLocal1, pLocal7, (void*)nLocal5);
}
