// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0

// 0x000000014295EBE0
float sub_000000014295EBE0(float fArg1, float fArg2, float fArg3)
{
    if (fArg2 > fArg1)
        return sub_000000014295EC60(fArg1 + fArg3, fArg2);
    if (fArg1 > fArg2)
        return sub_000000014295ECB0(fArg1 - fArg3, fArg2);
    return fArg1;
}
