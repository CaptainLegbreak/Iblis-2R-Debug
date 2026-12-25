// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073CCA0;
struct Object_14073CCA0_1;
struct Object_14073CCA0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
struct Object_14073CCA0_1
{
    void* p00;                          // 0x00
};

void sub_000000014073CB70(void*);   // 0x000000014073CB70

// 0x000000014073CCA0
void sub_000000014073CCA0(Object_14073CCA0* pArg1)
{
    sub_000000014073CB70(pArg1);
    Object_14073CCA0_1 tLocal1 = {};
    pArg1->p50 = tLocal1.p00;
    pArg1->n58 = 0;
}
