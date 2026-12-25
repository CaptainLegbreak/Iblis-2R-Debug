// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A38430;
struct Bits32_0_2 { unsigned int b : 2; };
struct Bits32_10_7 { unsigned int : 10; unsigned int b : 7; };
struct Object_145A38430
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000145A38430
void sub_0000000145A38430(Object_145A38430* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p18;
    memset(pArg1, 0, 32);
    pArg1->p18 = pLocal1;
    ((Bits32_0_2*)&pArg1->n00)->b = nArg2;
    ((Bits32_10_7*)&pArg1->n00)->b = !nArg2 ? 18 : (nArg2 == 1 ? 4 : 2);
    pArg1->n14 &= 0x80FFFFFF;
}
