// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143D79450(void*);   // 0x0000000143D79450
int sub_0000000143D7B6F0(void*);   // 0x0000000143D7B6F0
bool sub_0000000144A27130(void*);   // 0x0000000144A27130
void sub_0000000144A27730(int, void*, void*, void*);   // 0x0000000144A27730
void* sub_0000000144A27C80(void*);   // 0x0000000144A27C80
int sub_0000000144A27CE0(void*);   // 0x0000000144A27CE0
int sub_0000000144A282B0(void*);   // 0x0000000144A282B0

// 0x0000000144A27550
unsigned char sub_0000000144A27550(void* pArg1, void* pArg2)
{
    if (!sub_0000000144A27130(pArg1))
        return 0;
    long long nLocal1 = (unsigned long long)(unsigned int)sub_0000000143D79450(sub_0000000144A27C80(pArg1));
    long long nLocal2 = nLocal1 | (unsigned long long)(unsigned int)sub_0000000144A282B0(pArg1) << 32;
    long long nLocal3 = (unsigned long long)(unsigned int)sub_0000000143D7B6F0(sub_0000000144A27C80(pArg1)) << 32;
    long long nLocal4 = nLocal3 | (unsigned long long)(unsigned int)sub_0000000144A27CE0(pArg1);
    sub_0000000144A27730(6, (void*)nLocal2, (void*)nLocal4, pArg2);
    return 1;
}
