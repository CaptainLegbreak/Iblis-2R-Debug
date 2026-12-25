// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC19C0;
struct Object_140DC19C0_1;
struct Object_140DC19C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DC19C0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140DC35B0(void*, void*);   // 0x0000000140DC35B0
void* sub_0000000140DC3620(void*);   // 0x0000000140DC3620
void* sub_0000000140DC3660(void*);   // 0x0000000140DC3660

// 0x0000000140DC19C0
void* sub_0000000140DC19C0(Object_140DC19C0_1* pArg1, Object_140DC19C0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000140DC3660(&pArg4), pArg2 = (Object_140DC19C0*)(&pArg2->n10))
    {
        sub_0000000140DC35B0(sub_0000000140DC3620(&pArg4), pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
