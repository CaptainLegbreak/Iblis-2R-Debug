// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144A27D00(void*);   // 0x0000000144A27D00
int sub_0000000144A27DB0(void*);   // 0x0000000144A27DB0
int sub_0000000144A28290(void*);   // 0x0000000144A28290

// 0x0000000144A27870
bool sub_0000000144A27870(void* pArg1)
{
    return !(sub_0000000144A27DB0(pArg1) & 0xFFFFFF00) && sub_0000000144A27DB0(pArg1) && sub_0000000144A28290(pArg1) && sub_0000000144A27D00(pArg1);
}
