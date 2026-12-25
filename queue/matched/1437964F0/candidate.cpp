// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437966A0(void*, int);   // 0x00000001437966A0

// 0x00000001437964F0
void* sub_00000001437964F0(long long* pArg1)
{
    long long nLocal1 = pArg1[0];
    long long nLocal2 = pArg1[1];
    long long nLocal3 = nLocal1 + nLocal2;
    nLocal2 ^= nLocal1;
    pArg1[0] = (long long)sub_00000001437966A0((void*)nLocal1, 55) ^ nLocal2 ^ nLocal2 << 14;
    pArg1[1] = (long long)sub_00000001437966A0((void*)nLocal2, 36);
    return (void*)nLocal3;
}
