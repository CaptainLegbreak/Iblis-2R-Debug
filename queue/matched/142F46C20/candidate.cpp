// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F46C20;
struct Object_142F46C20
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_0000000142F33610(float, void*, int);   // 0x0000000142F33610

// 0x0000000142F46C20
float sub_0000000142F46C20(void* pArg1, Object_142F46C20* pArg2)
{
    sub_000000014294E2A0(pArg2->p00, nullptr);
    sub_0000000142F33610(-2.0f, (void*)"%9zu", pArg2->n0C);
    return sub_0000000142F33610(-1.0f, (void*)"%9zu", pArg2->n08);
}
