// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC27C0;
struct Object_140DC27C0_1;
struct Object_140DC27C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DC27C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000140DC2670(void*, void*);   // 0x0000000140DC2670

// 0x0000000140DC27C0
void* sub_0000000140DC27C0(Object_140DC27C0* pArg1, void* pArg2, Object_140DC27C0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DC27C0*)(&pArg1->n10), pArg3 = (Object_140DC27C0_1*)(&pArg3->n10))
    {
        sub_0000000140DC2670(pArg1, pArg3);
    }
    return pArg3;
}
