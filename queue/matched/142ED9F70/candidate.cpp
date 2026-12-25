// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142994F20();   // 0x0000000142994F20
void sub_0000000142996790(float, float);   // 0x0000000142996790

// 0x0000000142ED9F70
float sub_0000000142ED9F70(float fArg1, void* pArg2, float fArg3)
{
    float fLocal1 = 75.0f;
    float fLocal2 = fArg1 >= 0.0f ? fLocal1 * fArg1 : sub_0000000142994F20() - 20.0f + fLocal1 * fArg1;
    sub_0000000142996790(fLocal2, -1.0f);
    return sub_000000014294E2D0(pArg2, (double)fArg3);
}
