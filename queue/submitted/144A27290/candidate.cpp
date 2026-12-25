// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
int sub_0000000143D4D270(void*);   // 0x0000000143D4D270
void sub_0000000144A27730(int, void*, void*, void*);   // 0x0000000144A27730
bool sub_0000000144A27800(void*);   // 0x0000000144A27800

// 0x0000000144A27290
unsigned char sub_0000000144A27290(void* pArg1, void* pArg2)
{
    if (!sub_0000000144A27800(pArg1))
        return 0;
    sub_0000000144A27730(2, (void*)((unsigned long long)(unsigned int)sub_0000000143D4D270(pArg1) << 32 | (unsigned long long)(unsigned int)sub_0000000143D4D250(pArg1)), (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg1), pArg2);
    return 1;
}
