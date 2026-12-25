// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C4FD10;
struct Object_140C4FD10_1;
struct Object_140C4FD10_2;
struct Object_140C4FD10_3;
struct Object_140C4FD10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140C4FD10_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FD10_2
{
    void* p00;                          // 0x00
};
struct Object_140C4FD10_3
{
    int n00;                            // 0x00
};


// 0x0000000140C4FD10
void* sub_0000000140C4FD10(Object_140C4FD10* pArg1, Object_140C4FD10_1* pArg2, Object_140C4FD10_2* pArg3, Object_140C4FD10_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->n10 = pArg4->n00;
    return pArg1;
}
