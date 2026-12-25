// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_000000014AADF364;   // 0x000000014AADF364
float sub_00000001406EA920(void*);   // 0x00000001406EA920

// 0x000000014155CF80
float sub_000000014155CF80(void* pArg1, float fArg2)
{
    float fLocal1 = g_000000014AADF364;
    float fLocal2 = sub_00000001406EA920(pArg1);
    if (fArg2 >= fLocal2)
        return 1.0f;
    return fLocal2 > 0.0f ? fArg2 / (fLocal2 > fArg2 && fLocal1 != 1.0f ? (fLocal2 - fArg2) * fLocal1 + fArg2 : fLocal2) : 1.0f;
}
