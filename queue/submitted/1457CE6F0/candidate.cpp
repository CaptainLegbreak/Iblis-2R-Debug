// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457CE6F0;
struct Object_1457CE6F0_1;
struct Object_1457CE6F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    double f20;                         // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_1457CE6F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    double f20;                         // 0x20
    unsigned char n28;                  // 0x28
};

void sub_00000001457CE870(void*, void*);   // 0x00000001457CE870

// 0x00000001457CE6F0
void* sub_00000001457CE6F0(Object_1457CE6F0* pArg1, Object_1457CE6F0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->f20 = pArg2->f20;
    void* pLocal1 = &pArg1->n28;
    sub_00000001457CE870(pLocal1, &pArg2->n28);
    return pArg1;
}
