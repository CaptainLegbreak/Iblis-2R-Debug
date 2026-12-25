// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144AA05B0(void*, void*);   // 0x0000000144AA05B0
bool sub_0000000144AA44D0(void*);   // 0x0000000144AA44D0
void* sub_0000000144AA4B60(void*);   // 0x0000000144AA4B60

// 0x0000000144AA0560
unsigned char sub_0000000144AA0560(void* pArg1, void* pArg2)
{
    if (!pArg1 || !sub_0000000144AA44D0(pArg1))
        return 0;
    return sub_0000000144AA05B0(sub_0000000144AA4B60(pArg1), pArg2);
}
