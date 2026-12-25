// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
bool sub_0000000140A423C0(unsigned char, void*);   // 0x0000000140A423C0

// 0x0000000140A42560
int sub_0000000140A42560(unsigned char nArg1, void* pArg2)
{
    bool bLocal1 = sub_0000000140A423C0(nArg1, pArg2);
    return sub_000000014095E590(nArg1, bLocal1);
}
