// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60

// 0x0000000142E703A0
float sub_0000000142E703A0(float fArg1, float fArg2, float fArg3)
{
    if (0.5f > fArg3)
        fArg3 = 4.0f * fArg3 * fArg3 * fArg3;
    else
    {
        fArg3 = 2.0f * fArg3 - 2.0f;
        fArg3 = 0.5f * fArg3 * fArg3 * fArg3 + 1.0f;
    }
    return sub_000000014057FE60(fArg1, fArg2, fArg3);
}
