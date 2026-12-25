// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CBD90;
struct Object_1418CBD90_1;
struct Object_1418CBD90_2;
struct Object_1418CBD90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1418CBD90_1
{
    void* _unk0x00[2];
};
struct Object_1418CBD90_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x00000001418CBD90
int sub_00000001418CBD90(Object_1418CBD90* pArg1)
{
    int nLocal1 = (int)((long long)pArg1->n0C * 16);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n08; ++nLocal2)
    {
        Object_1418CBD90_2* pLocal3 = (Object_1418CBD90_2*)((Object_1418CBD90_1*)pArg1->p00 + nLocal2);
        int nLocal4 = pLocal3->n0C * pLocal3->n08;
        nLocal1 += nLocal4;
    }
    return nLocal1;
}
