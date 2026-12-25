// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C0E30;
struct Object_1441C1BE0_1;
struct Object_1441C2820;
struct Object_1441C2820
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

void sub_00000001441C12A0(Object_1441C0E30*);   // 0x00000001441C12A0
void sub_00000001441C1BE0(Object_1441C1BE0_1*, void*, int);   // 0x00000001441C1BE0
void sub_00000001441C21E0(void*, void*, int, int);   // 0x00000001441C21E0

// 0x00000001441C2820
void sub_00000001441C2820(Object_1441C2820* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    int nLocal2 = pArg1->n04 - 5;
    --nLocal2;
    if (nLocal2 > 0)
    {
        sub_00000001441C1BE0((Object_1441C1BE0_1*)pLocal1, pArg2, nArg3);
    }
    int nLocal3 = 1;
    int nLocal4;
    for (; (--nLocal2, nLocal2 > 0); ++nLocal3)
    {
        nLocal4 = 0;
        for (; nLocal4 < 1 << nLocal3; ++nLocal4)
        {
            sub_00000001441C21E0(pLocal1, (int*)pArg2 + ((nArg3 >> nLocal3) * nLocal4), nArg3 >> nLocal3, 4 << nLocal3);
        }
    }
    nLocal4 = 0;
    for (; nLocal4 < nArg3; nLocal4 += 32)
    {
        sub_00000001441C12A0((Object_1441C0E30*)((int*)pArg2 + nLocal4));
    }
}
