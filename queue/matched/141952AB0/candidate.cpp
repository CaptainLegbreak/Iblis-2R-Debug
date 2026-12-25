// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419521A0;
struct Object_141952AB0;
struct Object_141952AB0_1;
struct Object_141952AB0_2;
struct Object_141952AB0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141952AB0_1
{
    void* _unk0x00[12];
};
struct Object_141952AB0_2
{
    void* _unk0x00[12];
};

void sub_00000001419521A0(Object_1419521A0*);   // 0x00000001419521A0

// 0x0000000141952AB0
int sub_0000000141952AB0(Object_141952AB0* pArg1, void* pArg2)
{
    if (pArg1->n0C == pArg1->n08)
    {
        sub_00000001419521A0((Object_1419521A0*)pArg1);
    }
    int nLocal1 = pArg1->n0C;
    *(Object_141952AB0_1*)((Object_141952AB0_2*)pArg1->p00 + nLocal1) = *(Object_141952AB0_1*)pArg2;
    ++pArg1->n0C;
    return nLocal1;
}
