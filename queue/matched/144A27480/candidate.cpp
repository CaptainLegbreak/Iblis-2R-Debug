// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
bool sub_0000000144A270F0(void*);   // 0x0000000144A270F0
void* sub_0000000144A27710(void*);   // 0x0000000144A27710
bool sub_0000000144A27870(void*);   // 0x0000000144A27870
void sub_0000000144A28110(void*, void*);   // 0x0000000144A28110
void sub_0000000144A281D0(void*, int);   // 0x0000000144A281D0
void sub_0000000144A28210(void*, int);   // 0x0000000144A28210

// 0x0000000144A27480
bool sub_0000000144A27480(void* pArg1, void* pArg2)
{
    if (sub_0000000144A270F0(pArg1))
        return false;
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143D19400(pArg1);
    sub_0000000144A28110(pArg2, sub_0000000143D19420(pArg1));
    sub_0000000144A281D0(pArg2, (int)(nLocal1 >> 32 & 0xFF));
    sub_0000000144A28210(pArg2, (int)(nLocal1 & 0xFFFFFFFF));
    return sub_0000000144A27870(pArg2) && (int)(long long)sub_0000000144A27710((void*)nLocal1) == 2;
}
