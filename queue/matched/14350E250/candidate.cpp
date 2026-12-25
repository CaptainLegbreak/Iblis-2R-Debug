// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350E250;
struct Object_14350E250_1;
struct Object_14350E250
{
    void* p00;                          // 0x00
};
struct Object_14350E250_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};


// 0x000000014350E250
int sub_000000014350E250(void* pArg1, Object_14350E250* pArg2)
{
    Object_14350E250_1* pLocal1 = (Object_14350E250_1*)pArg1;
    pArg2->p00 = pLocal1->p10;
    if (pLocal1->n1C == pLocal1->n18)
    {
        return 0;
    }
    pLocal1->n18 = pLocal1->n1C;
    return pLocal1->n1C;
}
