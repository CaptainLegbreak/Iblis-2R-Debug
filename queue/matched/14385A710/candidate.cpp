// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385A710;
struct Object_14385A710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x000000014385A710
void* sub_000000014385A710(Object_14385A710* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg3;
    pArg1->p08 = 0;
    pArg1->p10 = pArg2;
    return pArg1;
}
