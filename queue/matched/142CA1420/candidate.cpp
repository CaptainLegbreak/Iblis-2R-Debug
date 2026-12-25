// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA1420;
struct Object_142CA1420_1;
struct Object_142CA1420
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_142CA1420_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};


// 0x0000000142CA1420
void sub_0000000142CA1420(Object_142CA1420* pArg1, Object_142CA1420_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    pArg1->p08 = pArg2->p08;
    pArg1->p00 = pArg2->p00;
}
