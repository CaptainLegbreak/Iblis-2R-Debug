// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441B74D0
void* sub_00000001441B74D0(unsigned char** pArg1)
{
    unsigned char* pLocal1 = *pArg1;
    long long nLocal2 = pLocal1[13] & 0xFF;
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[12] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[11] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[10] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[9] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[8] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[7] & 0xFF);
    nLocal2 = nLocal2 << 8 | (long long)(pLocal1[6] & 0xFF);
    return (void*)nLocal2;
}
