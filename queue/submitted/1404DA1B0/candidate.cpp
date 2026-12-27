// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E46E0;
struct Object_1404E46E0_1;
struct Object_1404DA1B0;
struct Object_1404DA1B0_1;
struct Object_1404DA1B0_2;
struct Object_1404DA1B0_3;
struct Object_1404DA1B0
{
    char _unk0x00[0xA];
};
struct Object_1404DA1B0_1
{
    int n00;                            // 0x00
};
struct Object_1404DA1B0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1404DA1B0_3
{
    char _unk0x00[0xA];
};

extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_000000014995E280[];   // 0x000000014995E280
extern char g_000000014995E920[];   // 0x000000014995E920
extern char g_0000000149960450[];   // 0x0000000149960450
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001404E46E0(Object_1404E46E0_1*, Object_1404E46E0*, unsigned char);   // 0x00000001404E46E0
bool sub_00000001404E4E60(void*, void*, unsigned short);   // 0x00000001404E4E60
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001404DA1B0
bool sub_00000001404DA1B0(Object_1404DA1B0_2* pArg1)
{
    unsigned char nLocal1 = OsInputIsKeyDown(16) ? true : false;
    unsigned char nLocal2 = OsInputIsKeyDown(17) ? true : false;
    unsigned char nLocal3 = OsInputIsKeyDown(18) ? true : false;
    unsigned short nLocal4 = 0;
    int nLocal5;
    if (nLocal1)
    {
        nLocal5 = nLocal4 | 0x1000;
    }
    else
    {
        nLocal5 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal5 + 0);
    int nLocal6;
    if (nLocal2)
    {
        nLocal6 = nLocal4 | 0x2000;
    }
    else
    {
        nLocal6 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal6 + 0);
    int nLocal7;
    if (nLocal3)
    {
        nLocal7 = nLocal4 | 0x4000;
    }
    else
    {
        nLocal7 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal7 + 0);
    if (nLocal4)
    {
        int nLocal8 = 0;
        for (; nLocal8 < 138; ++nLocal8)
        {
            void* pLocal9 = (Object_1404DA1B0*)g_000000014995E920 + nLocal8;
            if (sub_00000001404E4E60(pLocal9, pArg1, nLocal4))
            {
                return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal9, (Object_1404E46E0*)g_000000014995DC00, 0);
            }
        }
    }
    int nLocal10 = 0;
    for (; nLocal10 < 138; ++nLocal10)
    {
        Object_1404DA1B0_1* pLocal11 = (Object_1404DA1B0_1*)((Object_1404DA1B0*)g_000000014995E920 + nLocal10);
        if (sub_00000001404E4E60(pLocal11, pArg1, 0))
        {
            if (sub_0000000140336690() && pLocal11->n00 != 5 && pLocal11->n00 != 57)
            {
                return false;
            }
            if (pArg1->n10 == 192 && nLocal2)
            {
                return false;
            }
            return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal11, (Object_1404E46E0*)g_000000014995DC00, 0);
        }
    }
    int nLocal12 = 0;
    for (; nLocal12 < 19; ++nLocal12)
    {
        void* pLocal13 = (Object_1404DA1B0_3*)g_0000000149960450 + nLocal12;
        if (sub_00000001404E4E60(pLocal13, pArg1, 0))
        {
            return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal13, (Object_1404E46E0*)g_000000014995E280, 0);
        }
    }
    return false;
}
