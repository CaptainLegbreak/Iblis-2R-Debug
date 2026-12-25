// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141133090;
struct Object_141133090_1;
struct Object_141133090_2;
struct Object_141133090_3;
struct Object_141133090_4;
struct Object_141133090_5;
struct Object_141133090
{
    void* p00;                          // 0x00
};
struct Object_141133090_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141133090_2
{
    void* p00;                          // 0x00
};
struct Object_141133090_3
{
    void* p00;                          // 0x00
};
struct Object_141133090_4
{
    void* p00;                          // 0x00
};
struct Object_141133090_5
{
    void* p00;                          // 0x00
};

void* sub_00000001410EE660(void*);   // 0x00000001410EE660
void* sub_00000001410EE670(void*);   // 0x00000001410EE670
void* sub_000000014110DD30(void**, long long);   // 0x000000014110DD30

// 0x0000000141133090
void* sub_0000000141133090(Object_141133090_1* pArg1, Object_141133090_5* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    Object_141133090_3 tLocal4 = {};
    void* pLocal2;
    if (((Object_141133090*)sub_00000001410EE670(&pArg1->n00))->p00 == pArg3)
    {
        pLocal2 = 0;
    }
    else
    {
        void* pLocal3 = ((Object_141133090*)sub_00000001410EE670(&pArg1->n00))->p00;
        ((Object_141133090_2*)sub_000000014110DD30((void**)(&tLocal4), nLocal1))->p00 = pLocal3;
        long long nLocal5 = nLocal1;
        pLocal2 = ((Object_141133090_2*)sub_000000014110DD30((void**)(&tLocal4), nLocal5))->p00;
        ++nLocal1;
    }
    void* pLocal6;
    if (((Object_141133090_4*)sub_00000001410EE660(&pArg1->n00))->p00 == pArg3)
    {
        pLocal6 = 0;
    }
    else
    {
        void* pLocal7 = ((Object_141133090_4*)sub_00000001410EE660(&pArg1->n00))->p00;
        ((Object_141133090_2*)sub_000000014110DD30((void**)(&tLocal4), nLocal1))->p00 = pLocal7;
        long long nLocal8 = nLocal1;
        pLocal6 = ((Object_141133090_2*)sub_000000014110DD30((void**)(&tLocal4), nLocal8))->p00;
        ++nLocal1;
    }
    pArg2->p00 = tLocal4.p00;
    return pArg2;
}
