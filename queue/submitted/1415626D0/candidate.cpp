// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415626D0;
struct Object_1415626D0
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};

float sub_00000001406C32A0(float);   // 0x00000001406C32A0
float sub_000000014102B800(float, float);   // 0x000000014102B800
void* sub_000000014155CF70();   // 0x000000014155CF70
float sub_0000000141565ED0(float);   // 0x0000000141565ED0

// 0x00000001415626D0
void sub_00000001415626D0(float fArg1, float fArg2, float fArg3, int* pArg4, int* pArg5)
{
    float fLocal1 = sub_00000001406C32A0(fArg1 * fArg1 + fArg2 * fArg2 + fArg3 * fArg3);
    if (fLocal1 > 1e+02f)
        fLocal1 = 1e+02f;
    float fLocal2 = 2.0f;
    int nLocal3 = (int)(255.0f / sub_000000014102B800(1e+01f, (fLocal2 > fLocal1 ? 0.0f : sub_0000000141565ED0(fLocal1 / fLocal2) / 0.6931472f * 6.0f) / 2e+01f));
    nLocal3 = (nLocal3 > 0 ? nLocal3 : 0) < 255 ? nLocal3 > 0 ? nLocal3 : 0 : 255;
    float fLocal4 = 4e+02f * ((Object_1415626D0*)sub_000000014155CF70())->f1C;
    float fLocal5 = 128.0f + fArg1 * 127.0f / fLocal4;
    int nLocal6 = (int)fLocal5;
    nLocal6 = (nLocal6 > 0 ? nLocal6 : 0) < 255 ? nLocal6 > 0 ? nLocal6 : 0 : 255;
    *pArg4 = nLocal3;
    *pArg5 = nLocal6;
}
