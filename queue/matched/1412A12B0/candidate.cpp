// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412A12B0;
struct Object_1412A12B0_1;
struct Object_1412A12B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1412A12B0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0

// 0x00000001412A12B0
void* sub_00000001412A12B0(Object_1412A12B0* pArg1, Object_1412A12B0_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140675AB0(pLocal1, pArg4);
    return pArg1;
}
