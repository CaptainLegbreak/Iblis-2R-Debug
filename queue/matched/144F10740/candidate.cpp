// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144F0F750(void*);   // 0x0000000144F0F750
bool sub_0000000144F0F790(void*);   // 0x0000000144F0F790
bool sub_0000000144F0F7D0(void*);   // 0x0000000144F0F7D0

// 0x0000000144F10740
unsigned char sub_0000000144F10740(void* pArg1)
{
    if (sub_0000000144F0F750(pArg1) || sub_0000000144F0F790(pArg1) || sub_0000000144F0F7D0(pArg1))
        return 0;
    else
        return 1;
}
