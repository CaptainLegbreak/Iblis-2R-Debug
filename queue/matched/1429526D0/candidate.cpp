// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520

// 0x00000001429526D0
bool sub_00000001429526D0(void* pArg1, float* pArg2, float fArg3, float fArg4, void* pArg5)
{
    if (!pArg5)
        pArg5 = (void*)"%.0f deg";
    float fLocal1 = *pArg2 * 3.6e+02f / 6.2831855f;
    bool bLocal2 = sub_0000000142952520(pArg1, &fLocal1, fArg3, fArg4, pArg5, 1.0f);
    *pArg2 = fLocal1 * 6.2831855f / 3.6e+02f;
    return bLocal2;
}
