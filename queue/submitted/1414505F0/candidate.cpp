// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool bcIsZeroSafe(float);   // 0x0000000140732870

// 0x00000001414505F0
float sub_00000001414505F0(float fArg1)
{
    return bcIsZeroSafe(fArg1) ? 1.0f / fArg1 : 0.0f;
}
