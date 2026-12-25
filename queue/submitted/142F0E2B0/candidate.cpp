// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0E2B0;
struct Object_142F0E2B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};

void sub_0000000142F0DF90(void*);   // 0x0000000142F0DF90

// 0x0000000142F0E2B0
void* sub_0000000142F0E2B0(Object_142F0E2B0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    sub_0000000142F0DF90(&pArg1->n30);
    return pArg1;
}
