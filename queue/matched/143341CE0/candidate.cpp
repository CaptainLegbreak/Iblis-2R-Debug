// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143341CE0;
struct Object_143341CE0_1;
struct Object_143341CE0_2;
struct Object_143341CE0_3;
struct Object_143341CE0_4;
struct Object_143341CE0_5;
struct Object_143341CE0_6;
struct Object_143341CE0_7;
struct Object_143341CE0_8;
struct Object_143341CE0_9;
struct Object_143341CE0_1
{
    long long _unk0x00[3];
};
struct Object_143341CE0_5
{
    long long _unk0x00[2];
};
struct Object_143341CE0
{
    char _unk0x00[0x8];
    Object_143341CE0_1 a08[14];
    unsigned int n158;                  // 0x158
    char _unk0x15C[0x4];
    Object_143341CE0_5 a160[1];
};
struct Object_143341CE0_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
};
struct Object_143341CE0_3
{
    long long _unk0x00[3];
};
struct Object_143341CE0_4
{
    long long _unk0x00[2];
};
struct Object_143341CE0_6
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143341CE0_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143341CE0_8
{
    long long _unk0x00[2];
};
struct Object_143341CE0_9
{
    void* _unk0x00[2];
    unsigned int n10;                   // 0x10
    int _unk0x14;
};


// 0x0000000143341CE0
void sub_0000000143341CE0(Object_143341CE0* pArg1, unsigned int nArg2, unsigned int nArg3, void* pArg4)
{
    unsigned int nLocal1 = nArg2 + nArg3 - 1;
    unsigned long long nLocal2 = (unsigned long long)pArg1->n158;
    for (; nLocal2 > 0; --nLocal2)
    {
        Object_143341CE0_2* pLocal3 = (Object_143341CE0_2*)(&pArg1->a08[(nLocal2 - 1)]);
        if (pLocal3->n10 >= nArg2 && pLocal3->n10 <= nLocal1)
        {
            *(Object_143341CE0_3*)pLocal3 = *(Object_143341CE0_3*)(&pArg1->a08[pArg1->n158 - 1]);
            --pArg1->n158;
        }
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        unsigned int nLocal5 = nArg2 + nLocal4;
        Object_143341CE0_7* pLocal6 = (Object_143341CE0_7*)(&((Object_143341CE0_4*)pArg4)[nLocal4]);
        Object_143341CE0_6* pLocal7 = (Object_143341CE0_6*)(&pArg1->a160[nLocal5]);
        if (pLocal7->p00 != pLocal6->p00 || pLocal7->n08 != pLocal6->n08 || pLocal7->n0C != pLocal6->n0C)
        {
            Object_143341CE0_9 tLocal8;
            *(Object_143341CE0_8*)(&tLocal8) = *(Object_143341CE0_8*)pLocal6;
            tLocal8.n10 = nLocal5;
            *(Object_143341CE0_3*)(&pArg1->a08[pArg1->n158]) = *(Object_143341CE0_3*)(&tLocal8);
            ++pArg1->n158;
        }
    }
}
