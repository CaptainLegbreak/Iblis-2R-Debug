// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBF890;
struct Object_143DBF890
{
    char _unk0x00[0x58];
};

void* sub_0000000143DBF780(void*, void*, void*, unsigned char);   // 0x0000000143DBF780

// 0x0000000143DBF890
void* sub_0000000143DBF890(Object_143DBF890* pArg1, Object_143DBF890* pArg2, unsigned char nArg3)
{
    Object_143DBF890* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000143DBF780(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000143DBF780((void*)((long long)pLocal1 - nLocal2 * 88), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000143DBF780((void*)((long long)pArg2 - (nLocal2 << 1) * 88), (void*)((long long)pArg2 - nLocal2 * 88), pArg2, nArg3);
    return sub_0000000143DBF780(pLocal3, pLocal4, pLocal5, nArg3);
}
