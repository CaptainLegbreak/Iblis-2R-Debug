// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145047690;
struct Object_145047690_1;
struct Object_145047690_2;
struct Object_145047690
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_145047690_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145047690_2
{
    void* p00;                          // 0x00
};

void* sub_0000000145045580(void*, void*, void*);   // 0x0000000145045580
void* sub_0000000145048730(void*);   // 0x0000000145048730

// 0x0000000145047690
void* sub_0000000145047690(Object_145047690_1* pArg1, void* pArg2, Object_145047690* pArg3)
{
    return sub_0000000145045580(pArg1, pArg2, pArg3);
    for (; pArg1 != pArg2; pArg3 = (Object_145047690*)(&pArg3->n08), pArg1 = (Object_145047690_1*)(&pArg1->n08))
    {
        pArg3->p00 = ((Object_145047690_2*)sub_0000000145048730(pArg1))->p00;
    }
    return pArg3;
}
