// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AC05D0;
struct Object_142AC05D0_1;
struct Object_142AC05D0_2;
struct Object_142AC05D0
{
    char n00;                           // 0x00
};
struct Object_142AC05D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC05D0_2
{
    float f00;                          // 0x00
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141610730(void*);   // 0x0000000141610730

// 0x0000000142AC05D0
void* sub_0000000142AC05D0(Object_142AC05D0_1* pArg1, void* pArg2, Object_142AC05D0_2* pArg3)
{
    if (((Object_142AC05D0*)sub_0000000141610730(&pArg1->n00))->n00 != 44)
    {
        void* pLocal1 = pArg1;
        sub_000000014033D8E0(pLocal1, (void*)",");
    }
    double fLocal2 = (double)pArg3->f00;
    void* pLocal3 = c_str(&pArg1->n00);
    return sub_000000014033DA40(pArg2, pLocal3, fLocal2);
}
