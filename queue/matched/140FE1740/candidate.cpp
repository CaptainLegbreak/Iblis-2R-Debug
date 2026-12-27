// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE1740;
struct Object_140FE1740_1;
struct Object_140FE1740_1
{
    void* _unk0x00[2];
};
struct Object_140FE1740
{
    Object_140FE1740_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

void* sub_0000000140FE1D20(void*, void*);   // 0x0000000140FE1D20
void* sub_0000000140FE1E10(void*, void*);   // 0x0000000140FE1E10
void* sub_0000000140FE3860(void*);   // 0x0000000140FE3860
void* sub_0000000140FE39D0(void*);   // 0x0000000140FE39D0
void sub_0000000140FE4510(void*, void*, void*);   // 0x0000000140FE4510
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140FE1740
void sub_0000000140FE1740(Object_140FE1740* pArg1, unsigned char nArg2, void* args)
{
    void* pLocal1 = sub_0000000140FE1E10(sub_0000000140FE3860(&pArg1->n10), args);
    void* pLocal2 = sub_0000000140FE1D20(sub_0000000140FE39D0(&pArg1->n10), args);
    Object_140FE1740_1 tLocal3;
    tLocal3 = pArg1->t00;
    Object_140FE1740_1 tLocal4;
    tLocal4 = tLocal3;
    Object_140FE1740_1 tLocal5;
    tLocal5 = tLocal4;
    sub_0000000140FE4510(&tLocal5, pLocal2, pLocal1);
}
