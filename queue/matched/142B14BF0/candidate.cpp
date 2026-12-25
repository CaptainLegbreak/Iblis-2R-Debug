// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B14BF0;
struct Object_142B14BF0_1;
struct Object_142B14BF0_2;
struct Object_142B14BF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_142B14BF0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142B14BF0_2
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142B14BF0
void sub_0000000142B14BF0(Object_142B14BF0* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1) && pArg1->n10 - (long long)pArg1->p08 < pArg1->n18)
    {
        unsigned char nLocal2 = ((Object_142B14BF0_1*)nArg2)->n00;
        ++nArg2;
        ((Object_142B14BF0_2*)pArg1->n10)->n00 = nLocal2;
        ++pArg1->n10;
    }
}
