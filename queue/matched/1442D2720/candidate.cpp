// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D2720;
struct Object_1442D2720_1;
struct Object_1442D2720_2;
struct Object_1442D2720_3;
struct Object_1442D2720_4;
struct Object_1442D2720_1
{
    void* _unk0x00[11];
};
struct Object_1442D2720_2
{
    void* _unk0x00[7];
};
struct Object_1442D2720
{
    char _unk0x00[0x748];
    Object_1442D2720_1 a748[51];
    char _unk0x18D0[0x10];
    Object_1442D2720_2 a18E0[1];
};
struct Object_1442D2720_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1442D2720_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_00000001442D25B0(void*, void*);   // 0x00000001442D25B0

// 0x00000001442D2720
int sub_00000001442D2720(Object_1442D2720* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 16;
    for (; nLocal2 < 24; ++nLocal2)
    {
        Object_1442D2720_3* pLocal3 = (Object_1442D2720_3*)(&pArg1->a748[nLocal2]);
        Object_1442D2720_4* pLocal4 = (Object_1442D2720_4*)(&pArg1->a18E0[nLocal2]);
        nLocal1 += sub_00000001442D25B0(pLocal3->p08, pLocal4->p08);
    }
    return nLocal1;
}
