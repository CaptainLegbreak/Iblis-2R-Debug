// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144A27730(int, void*, void*, void*);   // 0x0000000144A27730
bool sub_0000000144A27870(void*);   // 0x0000000144A27870
void* sub_0000000144A27D00(void*);   // 0x0000000144A27D00
int sub_0000000144A27DB0(void*);   // 0x0000000144A27DB0
int sub_0000000144A28290(void*);   // 0x0000000144A28290

// 0x0000000144A27320
unsigned char sub_0000000144A27320(void* pArg1, void* pArg2)
{
    if (!sub_0000000144A27870(pArg1))
        return 0;
    sub_0000000144A27730(2, (void*)((unsigned long long)(unsigned int)sub_0000000144A27DB0(pArg1) << 32 | (unsigned long long)(unsigned int)sub_0000000144A28290(pArg1)), sub_0000000144A27D00(pArg1), pArg2);
    return 1;
}
