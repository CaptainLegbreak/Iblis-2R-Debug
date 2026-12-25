// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001414E87A0(void*);   // 0x00000001414E87A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A5E400
bool sub_0000000142A5E400(unsigned short* pArg1, void* pArg2, void* pArg3)
{
    return sub_00000001414E87A0(pArg2) & *pArg1 && !(sub_00000001414E87A0(pArg3) & *pArg1);
}
