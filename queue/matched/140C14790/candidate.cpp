// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C14790;
struct Object_140C14790_1;
struct Object_140C14790_2;
struct Object_140C14790
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140C14790_1
{
    void* p00;                          // 0x00
};
struct Object_140C14790_2
{
    int n00;                            // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140C14C70(void*);   // 0x0000000140C14C70

// 0x0000000140C14790
void* sub_0000000140C14790(Object_140C14790* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_140C14790_1*)sub_0000000140C14C70(pArg2))->p00;
    pArg1->n08 = ((Object_140C14790_2*)sub_0000000140352C80(pArg3))->n00;
    return pArg1;
}
