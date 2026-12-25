// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D69D0;
struct Object_1442D69D0_1;
struct Object_1442D69D0_2;
struct Object_1442D69D0_3;
struct Object_1442D69D0_4;
struct Object_1442D69D0
{
    void* p00;                          // 0x00
};
struct Object_1442D69D0_2
{
    Object_1442D69D0* p00;              // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x48];
};
struct Object_1442D69D0_1
{
    char _unk0x00[0x790];
    Object_1442D69D0_2 a790[66];
    char _unk0x1E40[0x44];
    int n1E84;                          // 0x1E84
    char _unk0x1E88[0x18];
    void* p1EA0;                        // 0x1EA0
    void* p1EA8;                        // 0x1EA8
    char _unk0x1EB0[0xD0];
    Object_1442D69D0_4* p1F80;          // 0x1F80
};
struct Object_1442D69D0_3
{
    void* p00;                          // 0x00
};
struct Object_1442D69D0_4
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    short n06;                          // 0x06
};

extern void* g_000000014B8A11F0;   // 0x000000014B8A11F0
extern void* g_000000014B8A12A8;   // 0x000000014B8A12A8

// 0x00000001442D69D0
int sub_00000001442D69D0(Object_1442D69D0_1* pArg1)
{
    void* pLocal1 = (char*)pArg1->a790[16].p00->p00 + pArg1->a790[16].n08;
    void* pLocal2 = (char*)((Object_1442D69D0_3*)pArg1->a790[20].p00)->p00 + pArg1->a790[20].n08;
    int nLocal3 = pArg1->a790[16].n0C;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = pArg1->p1F80->n04;
    int nLocal7 = pArg1->p1F80->n06;
    int nLocal8 = pArg1->n1E84;
    if (nLocal6 < 0)
    {
        --nLocal6;
    }
    else
    {
        ++nLocal6;
    }
    if (nLocal7 < 0)
    {
        --nLocal7;
    }
    else
    {
        ++nLocal7;
    }
    nLocal6 = nLocal6 / 2;
    nLocal7 = nLocal7 / 2;
    int nLocal9 = (nLocal6 >> 3) * nLocal8 + (nLocal7 >> 3);
    void* pLocal10 = (char*)pArg1->p1EA0 + nLocal9;
    void* pLocal11 = (char*)pArg1->p1EA8 + nLocal9;
    if ((nLocal6 | nLocal7) & 7)
    {
        ((void (*)(void*, int, int, int, void*, int, void*))g_000000014B8A12A8)(pLocal10, nLocal8, nLocal7 & 7, nLocal6 & 7, pLocal1, nLocal3, &nLocal5);
        ((void (*)(void*, int, int, int, void*, int, void*))g_000000014B8A12A8)(pLocal11, nLocal8, nLocal7 & 7, nLocal6 & 7, pLocal2, nLocal3, &nLocal4);
        nLocal5 += nLocal4;
    }
    else
    {
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pLocal10, nLocal8, pLocal1, nLocal3, &nLocal5);
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pLocal11, nLocal8, pLocal2, nLocal3, &nLocal4);
        nLocal5 += nLocal4;
    }
    return nLocal5;
}
