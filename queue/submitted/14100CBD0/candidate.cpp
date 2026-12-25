// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
float sub_000000014100CB60(float, float);   // 0x000000014100CB60
float sub_000000014100CBA0(float, float);   // 0x000000014100CBA0

// 0x000000014100CBD0
float sub_000000014100CBD0(float fArg1, float fArg2, float fArg3)
{
    fArg1 = sub_000000014100CB60(fArg1, fArg3);
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = sub_000000014057FE60(0.5f, fArg1, fArg2);
    fArg1 = *(float*)sub_00000001404ED230(&fLocal3, &fLocal2, &fLocal1);
    fArg1 = sub_000000014100CBA0(fArg1, fArg3);
    return fArg1;
}
