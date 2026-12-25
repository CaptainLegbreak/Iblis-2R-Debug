// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299AAD0;
struct Object_14299AAD0_1;
struct Object_14299AAD0_2;
struct Object_14299AAD0
{
    float f00;                          // 0x00
};
struct Object_14299AAD0_1
{
    float f00;                          // 0x00
};
struct Object_14299AAD0_2
{
    float f00;                          // 0x00
};

extern "C" float fmodf(float, float);

// 0x000000014299AAD0
void sub_000000014299AAD0(float fArg1, float fArg2, float fArg3, Object_14299AAD0_2* pArg4, Object_14299AAD0_1* pArg5, Object_14299AAD0* pArg6)
{
    if (fArg2 == 0.0f)
    {
        pArg6->f00 = fArg3;
        pArg5->f00 = fArg3;
        pArg4->f00 = fArg3;
        return;
    }
    fArg1 = fmodf(fArg1, 1.0f) / 0.166666672f;
    int nLocal1 = (int)fArg1;
    float fLocal2 = fArg1 - (float)nLocal1;
    float fLocal3 = fArg3 * (1.0f - fArg2);
    float fLocal4 = fArg3 * (1.0f - fArg2 * fLocal2);
    float fLocal5 = fArg3 * (1.0f - fArg2 * (1.0f - fLocal2));
    switch (nLocal1)
    {
    case 0:
        pArg4->f00 = fArg3;
        pArg5->f00 = fLocal5;
        pArg6->f00 = fLocal3;
        break;
    case 1:
        pArg4->f00 = fLocal4;
        pArg5->f00 = fArg3;
        pArg6->f00 = fLocal3;
        break;
    case 2:
        pArg4->f00 = fLocal3;
        pArg5->f00 = fArg3;
        pArg6->f00 = fLocal5;
        break;
    case 3:
        pArg4->f00 = fLocal3;
        pArg5->f00 = fLocal4;
        pArg6->f00 = fArg3;
        break;
    case 4:
        pArg4->f00 = fLocal5;
        pArg5->f00 = fLocal3;
        pArg6->f00 = fArg3;
        break;
    case 5:
    default:
        pArg4->f00 = fArg3;
        pArg5->f00 = fLocal3;
        pArg6->f00 = fLocal4;
    }
}
