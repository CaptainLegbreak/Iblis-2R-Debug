// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B7C30;
struct Object_1443B7C30_1;
struct Object_1443B7C30;
struct Object_1443B7C30_3;
struct Object_1443B7C30_4;
struct Object_1443B7C30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1443B7C30_1
{
    long long _unk0x00[2];
};
struct Object_1443B7C30_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1443B7C30_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern char g_0000000148A30FF0[];   // 0x0000000148A30FF0
bool sub_00000001443B81A0(unsigned char, int);   // 0x00000001443B81A0

// 0x00000001443B7C30
void sub_00000001443B7C30(Object_1443B7C30_3* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned short aLocal2[256];
    Object_1443B7C30_4* pLocal1 = (Object_1443B7C30_4*)aLocal2;
    Object_1443B7C30 tLocal3;
    tLocal3 = *(Object_1443B7C30*)((Object_1443B7C30_1*)g_0000000148A30FF0 + nArg4);
    int nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        ((void (*)(void*, void*))tLocal3.p08)(pArg1, pLocal1);
        pArg1 = (Object_1443B7C30_3*)(&pArg1->n20);
        pLocal1 = (Object_1443B7C30_4*)(&pLocal1->n20);
    }
    nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        int nLocal5 = 0;
        unsigned short aLocal6[16];
        for (; nLocal5 < 16; ++nLocal5)
        {
            aLocal6[nLocal5] = aLocal2[nLocal5 * 16 + nLocal4];
        }
        unsigned short aLocal7[16];
        ((void (*)(void*, void*))tLocal3.p00)(aLocal6, aLocal7);
        nLocal5 = 0;
        for (; nLocal5 < 16; ++nLocal5)
        {
            ((unsigned char*)pArg2)[nLocal5 * nArg3 + nLocal4] = (unsigned char)sub_00000001443B81A0(((unsigned char*)pArg2)[nLocal5 * nArg3 + nLocal4], (short)aLocal7[nLocal5] + 32 >> 6);
        }
    }
}
