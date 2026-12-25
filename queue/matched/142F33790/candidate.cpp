// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
float sub_0000000142994F20();   // 0x0000000142994F20
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x0000000142F33790
float sub_0000000142F33790(float fArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    float fLocal1 = 75.0f;
    float fLocal2 = fArg1 >= 0.0f ? fLocal1 * fArg1 : sub_0000000142994F20() - 2e+01f + fLocal1 * fArg1;
    sub_0000000142996790(fLocal2, -1.0f);
    return sub_000000014294E3C0(pArg2, pArg3, pArg4, pArg5);
}
