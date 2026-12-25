// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_0000000143D4C8A0(void*);   // 0x0000000143D4C8A0
void* sub_0000000143D4D8F0(void*);   // 0x0000000143D4D8F0

// 0x0000000144AA0E20
unsigned char sub_0000000144AA0E20(void* pArg1, void* pArg2)
{
    if (!pArg1 || !sub_0000000143D4C8A0(pArg1))
        return 0;
    Erase(pArg2, sub_0000000143D4D8F0(pArg1));
    return 1;
}
