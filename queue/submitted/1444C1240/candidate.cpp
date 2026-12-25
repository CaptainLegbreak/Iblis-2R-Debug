// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C1240;
struct Object_1444C1240_1;
struct Object_1444C1240_2;
struct Object_1444C1240_3;
struct Object_1444C1240
{
    char _unk0x00[0x1ADE0];
    Object_1444C1240_1* p1ADE0;         // 0x1ADE0
};
struct Object_1444C1240_2
{
    long long _unk0x00[1];
};
struct Object_1444C1240_1
{
    char _unk0x00[0x30D0];
    Object_1444C1240_2 a30D0[1];
};
struct Object_1444C1240_3
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    int n33C;                           // 0x33C
};


// 0x00000001444C1240
int sub_00000001444C1240(Object_1444C1240_3* pArg1, Object_1444C1240* pArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        nLocal1 += ((int*)(&pArg2->p1ADE0->a30D0[nLocal3]))[0];
        nLocal2 += ((int*)(&pArg2->p1ADE0->a30D0[nLocal3]))[1];
    }
    return (unsigned int)(nLocal1 << 2) < nLocal2 && pArg1->n338 && pArg1->n33C;
}
