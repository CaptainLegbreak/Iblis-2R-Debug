// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140867CF0;
struct Object_140867CF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

void sub_0000000140867D40(void*);   // 0x0000000140867D40

// 0x0000000140867CF0
void* sub_0000000140867CF0(Object_140867CF0* pArg1)
{
    sub_0000000140867D40(&pArg1->p00);
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->p00 = 0;
    return pArg1;
}
