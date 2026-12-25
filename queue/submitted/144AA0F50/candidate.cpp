// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
void* sub_0000000143D4C120(void*);   // 0x0000000143D4C120
bool sub_0000000143D4C7B0(void*);   // 0x0000000143D4C7B0
void sub_0000000144A28090(void*, void*);   // 0x0000000144A28090
void sub_0000000144A28190(void*, void*);   // 0x0000000144A28190

// 0x0000000144AA0F50
unsigned char sub_0000000144AA0F50(void* pArg1, void* pArg2)
{
    if (!pArg1 || !sub_0000000143D4C7B0(pArg1))
        return 0;
    sub_0000000144A28090(pArg2, sub_0000000143D19400(sub_0000000143D4C120(pArg1)));
    sub_0000000144A28190(pArg2, sub_0000000143D19420(sub_0000000143D4C120(pArg1)));
    return 1;
}
