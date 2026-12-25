// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143BCE0F0(int, int, void*);   // 0x0000000143BCE0F0
void* sub_0000000143BD86A0(unsigned char, void*);   // 0x0000000143BD86A0

// 0x0000000143BD8700
void* sub_0000000143BD8700(int nArg1, unsigned char nArg2, void* pArg3)
{
    pArg3 = sub_0000000143BCE0F0(nArg1, 0, pArg3);
    return sub_0000000143BD86A0(nArg2, pArg3);
}
