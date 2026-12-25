// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001438823B0(void*);   // 0x00000001438823B0
void* sub_0000000143883080(void*, void*);   // 0x0000000143883080

// 0x0000000143882C30
void* sub_0000000143882C30(short* pArg1, long long nArg2, void* pArg3)
{
    short* pLocal1 = (short*)sub_00000001438823B0(pArg1);
    sub_0000000143883080(pLocal1, &pLocal1[nArg2]);
    return &pArg1[nArg2];
}
