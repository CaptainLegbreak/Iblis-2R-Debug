// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14066FA50_2;
struct Object_140667AB0;
struct Object_140667AB0_1;
struct Object_140667AB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140667AB0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014066FA50(int, Object_14066FA50_2*, void*);   // 0x000000014066FA50

// 0x0000000140667AB0
void* sub_0000000140667AB0(Object_140667AB0* pArg1, unsigned char nArg2, Object_140667AB0_1* pArg3)
{
    pArg1->p00 = (void*)sub_000000014066FA50;
    pArg1->p08 = 0;
    pArg1->p08 = pArg3->p00;
    return pArg1;
}
