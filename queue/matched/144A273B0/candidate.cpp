// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
bool sub_0000000144A270F0(void*);   // 0x0000000144A270F0
void* sub_0000000144A27710(void*);   // 0x0000000144A27710
bool sub_0000000144A27800(void*);   // 0x0000000144A27800

// 0x0000000144A273B0
bool sub_0000000144A273B0(void* pArg1, void* pArg2)
{
    if (sub_0000000144A270F0(pArg1))
        return false;
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143D19400(pArg1);
    sub_0000000143C89D80(pArg2, (int)sub_0000000143D19420(pArg1));
    sub_0000000143C89E00(pArg2, (int)(nLocal1 >> 32 & 0xFF));
    sub_0000000143C89DC0(pArg2, (int)(nLocal1 & 0xFFFFFFFF));
    return sub_0000000144A27800(pArg2) && (int)(long long)sub_0000000144A27710((void*)nLocal1) == 2;
}
