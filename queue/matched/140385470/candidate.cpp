// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385470;
struct Object_140385470_1;
struct Object_140385470
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140385470_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140383DD0(void*, void*);   // 0x0000000140383DD0

// 0x0000000140385470
void* sub_0000000140385470(Object_140385470_1* pArg1, Object_140385470* pArg2)
{
    sub_0000000140383DD0(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    pArg2->p00 = 0;
    pArg2->p08 = 0;
    return pArg1;
}
