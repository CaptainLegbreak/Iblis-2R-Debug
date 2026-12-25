// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140535190;
struct Object_140535190
{
    void* p00;                              // 0x00
    Object_140535190* p08;                  // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140528C30(void*, void*);   // 0x0000000140528C30
void sub_0000000140535320(void*, void*);   // 0x0000000140535320

// 0x0000000140535190
void sub_0000000140535190(Object_140535190* pArg1)
{
    int nLocal1;
    sub_0000000140528C30(&nLocal1, pArg1);
    Object_140535190* pLocal2 = pArg1->p08;
    pArg1->p08 = (Object_140535190*)(&pArg1->p00);
    pArg1->p00 = &pArg1->p00;
    pArg1->p10 = nullptr;
    while (pLocal2 != pArg1)
    {
        Object_140535190* pLocal3 = pLocal2->p08;
        Object_140535190* pLocal4 = pLocal2;
        sub_0000000140535320(&nLocal1, pLocal4);
        pLocal2 = pLocal3;
    }
}
