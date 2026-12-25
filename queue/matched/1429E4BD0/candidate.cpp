// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E40C0_1;
struct Object_1429E40C0_6;
struct Object_1429E4BD0;
struct Object_1429E4BD0_1;
struct Object_1429E4BD0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429E4BD0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
void sub_00000001429E40C0(Object_1429E40C0_1*, Object_1429E40C0_6*, int, int, int, int, void*);   // 0x00000001429E40C0
void sub_00000001429E4B90(void*, int);   // 0x00000001429E4B90

// 0x00000001429E4BD0
void sub_00000001429E4BD0(void* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, float fArg6, float fArg7, float fArg8, int nArg9, int nArg10, int nArg11, void* pArg12)
{
    float fLocal1 = nArg11 ? -fArg6 : fArg6;
    int nLocal2 = 1;
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        nLocal3 += ((int*)pArg3)[nLocal4];
    }
    void* pLocal5 = sub_000000014299C2E0((void*)((long long)(nLocal3 + 1) * 20));
    if (!pLocal5)
    {
        return;
    }
    nLocal3 = 0;
    int nLocal6 = 0;
    nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        void* pLocal7 = (void**)pArg2 + nLocal6;
        nLocal6 += ((int*)pArg3)[nLocal4];
        int nLocal8 = ((int*)pArg3)[nLocal4] - 1;
        int nLocal9 = 0;
        int nLocal10;
        for (; nLocal9 < ((int*)pArg3)[nLocal4]; nLocal10 = nLocal9, ++nLocal9, nLocal8 = nLocal10)
        {
            int nLocal11 = nLocal9;
            int nLocal12 = nLocal8;
            if (((Object_1429E4BD0*)pLocal7)[nLocal8].f04 == ((Object_1429E4BD0*)pLocal7)[nLocal9].f04)
            {
                continue;
            }
            ((Object_1429E4BD0_1*)pLocal5)[nLocal3].n10 = 0;
            if (nArg11 ? ((Object_1429E4BD0*)pLocal7)[nLocal8].f04 > ((Object_1429E4BD0*)pLocal7)[nLocal9].f04 : ((Object_1429E4BD0*)pLocal7)[nLocal8].f04 < ((Object_1429E4BD0*)pLocal7)[nLocal9].f04)
            {
                ((Object_1429E4BD0_1*)pLocal5)[nLocal3].n10 = 1;
                nLocal11 = nLocal8;
                nLocal12 = nLocal9;
            }
            ((Object_1429E4BD0_1*)pLocal5)[nLocal3].f00 = ((Object_1429E4BD0*)pLocal7)[nLocal11].f00 * fArg5 + fArg7;
            ((Object_1429E4BD0_1*)pLocal5)[nLocal3].f04 = (((Object_1429E4BD0*)pLocal7)[nLocal11].f04 * fLocal1 + fArg8) * (float)nLocal2;
            ((Object_1429E4BD0_1*)pLocal5)[nLocal3].f08 = ((Object_1429E4BD0*)pLocal7)[nLocal12].f00 * fArg5 + fArg7;
            ((Object_1429E4BD0_1*)pLocal5)[nLocal3].f0C = (((Object_1429E4BD0*)pLocal7)[nLocal12].f04 * fLocal1 + fArg8) * (float)nLocal2;
            ++nLocal3;
        }
    }
    sub_00000001429E4B90(pLocal5, nLocal3);
    sub_00000001429E40C0((Object_1429E40C0_1*)pArg1, (Object_1429E40C0_6*)pLocal5, nLocal3, nLocal2, nArg9, nArg10, pArg12);
    sub_000000014299C340(pLocal5);
}
