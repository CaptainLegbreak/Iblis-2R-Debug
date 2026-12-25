// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144A586F0(void*);   // 0x0000000144A586F0
void* sub_0000000144A58780(void*);   // 0x0000000144A58780
bool sub_0000000145691350(void*, void*);   // 0x0000000145691350

// 0x0000000144AA05B0
unsigned char sub_0000000144AA05B0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !sub_0000000144A586F0(pArg1))
        return 0;
    return sub_0000000145691350(pArg2, sub_0000000144A58780(pArg1));
}
