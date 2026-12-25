// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001403EE4D0
void* sub_00000001403EE4D0(unsigned long long nArg1)
{
    nArg1 ^= nArg1 >> 33;
    nArg1 *= -49064778989728563LL;
    nArg1 ^= nArg1 >> 33;
    nArg1 *= -4265267296055464877LL;
    nArg1 ^= nArg1 >> 33;
    return (void*)nArg1;
}
