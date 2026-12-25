// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347880;
struct Object_140DFE130;
struct Object_140DFE130_1;
struct Object_140DFE130
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140DFE130_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

int sub_0000000140347880(Object_140347880*);   // 0x0000000140347880

// 0x0000000140DFE130
void* sub_0000000140DFE130(Object_140DFE130* pArg1, Object_140DFE130_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
    {
        sub_0000000140347880((Object_140347880*)pArg1->p08);
    }
    return pArg1;
}
