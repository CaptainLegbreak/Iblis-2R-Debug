// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0

// 0x00000001409251D0
int sub_00000001409251D0(void* pArg1, long long nArg2, int nArg3)
{
    int nLocal1 = (int)sub_000000014039A0F0(pArg1);
    sub_0000000140941CE0(pArg1, sub_00000001403977C0(pArg1), (void*)nArg2, (void*)(nArg2 + (long long)nArg3 + 0));
    return nLocal1;
}
