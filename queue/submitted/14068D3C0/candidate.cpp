// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float bcAbs(float);   // 0x000000014041B140
float sub_000000014068CFF0(int, float);   // 0x000000014068CFF0

// 0x000000014068D3C0
float sub_000000014068D3C0(int nArg1, float fArg2, float fArg3, float fArg4)
{
    float fLocal1 = (fArg2 - fArg3) / (fArg4 + fArg3);
    fLocal1 = bcAbs(fLocal1);
    fLocal1 = sub_000000014068CFF0(nArg1, fLocal1);
    return fLocal1;
}
