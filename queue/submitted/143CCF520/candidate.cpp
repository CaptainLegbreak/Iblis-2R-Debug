// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143CD7610(void*);   // 0x0000000143CD7610
void* sub_0000000143CD7730(void*);   // 0x0000000143CD7730

// 0x0000000143CCF520
unsigned char sub_0000000143CCF520(void* pArg1, void* pArg2)
{
    return (unsigned char)(sub_0000000143CD7610(pArg1) && sub_0000000143CD7610(pArg2) ? *(int*)sub_0000000143CD7730(pArg1) == *(int*)sub_0000000143CD7730(pArg2) ? 1 : 0 : sub_0000000143CD7610(pArg1) == sub_0000000143CD7610(pArg2) ? 1 : 0);
}
