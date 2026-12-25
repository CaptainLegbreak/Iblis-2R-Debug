// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046AEB0_2;
struct Object_14046A150;
struct Object_14046A150_1;
struct Object_14046A150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_14046A150_1
{
    long long _unk0x00[32];
};

extern Object_14046AEB0_2 g_0000000149D4FCB0[];   // 0x0000000149D4FCB0
unsigned char DLIGHTMAP_IsCellBlocked(int, int);   // 0x000000014046A0D0

// 0x000000014046A150
void DLIGHTMAP_BuildOverrideWindow(Object_14046A150* pArg1)
{
    int nLocal1 = pArg1->n10 - pArg1->n18 - (pArg1->n10 & 7);
    int nLocal2 = pArg1->n14 - pArg1->n18 - (pArg1->n14 & 7);
    int nLocal3 = 32 - (pArg1->n18 >> 3);
    int nLocal4 = pArg1->n18 << 1 >> 3;
    int nLocal5 = 0;
    for (; nLocal5 <= nLocal4; ++nLocal5)
    {
        int nLocal6 = nLocal2 + nLocal5 * 8;
        int nLocal7 = nLocal3 + nLocal5;
        int nLocal8 = 0;
        for (; nLocal8 <= nLocal4; ++nLocal8)
        {
            int nLocal9 = nLocal1 + nLocal8 * 8;
            int nLocal10 = nLocal3 + nLocal8;
            ((int*)((Object_14046A150_1*)g_0000000149D4FCB0 + nLocal7))[nLocal10] = DLIGHTMAP_IsCellBlocked(nLocal9, nLocal6) << 4;
        }
    }
}
