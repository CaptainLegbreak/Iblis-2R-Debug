

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143719790;
struct Object_143719790_1;
struct Object_143719790_2;
struct Object_143719790_2
{
    void* _unk0x00[32];
};
struct Object_143719790
{
    void* p00;
    void* p08;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int a24[27];
    Object_143719790_2 a90[1];
};
struct Object_143719790_1
{
    void* _unk0x00[1];
};


// 0x0000000143719790
void sub_0000000143719790(Object_143719790* pArg1)
{
    pArg1->p10 = &pArg1->p00;
    pArg1->p18 = &pArg1->p00;
    pArg1->n20 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 27; ++nLocal1)
    {
        pArg1->a24[nLocal1] = 0;
        int nLocal2 = 0;
        for (; nLocal2 < 32; ++nLocal2)
        {
            ((void**)(&pArg1->a90[nLocal1]))[nLocal2] = (void*)&pArg1->p00;
        }
    }
}
