// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452BF4B0;
struct Object_1452BF4B0_1;
struct Object_1452BF4B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1452BF4B0_1
{
    void* p00;                          // 0x00
};

void sub_00000001452C1140(void*, void*);   // 0x00000001452C1140

// 0x00000001452BF4B0
void* sub_00000001452BF4B0(Object_1452BF4B0* pArg1, void* pArg2, Object_1452BF4B0_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3->p00;
    void* pLocal1 = &pArg1->n10;
    sub_00000001452C1140(pLocal1, pArg4);
    return pArg1;
}
