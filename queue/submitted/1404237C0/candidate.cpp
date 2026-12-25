// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404237C0;
struct Object_1404237C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_0000000140425BD0(void*);   // 0x0000000140425BD0
void* sub_0000000140426900(void*, unsigned char, void*);   // 0x0000000140426900

// 0x00000001404237C0
void* sub_00000001404237C0(Object_1404237C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140425BD0(pArg4);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381770(pArg3);
    sub_0000000140426900(pLocal1, nLocal3, pLocal2);
    return pArg1;
}
