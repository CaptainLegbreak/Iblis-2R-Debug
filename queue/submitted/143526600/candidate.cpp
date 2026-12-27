// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143526600
void sub_0000000143526600(unsigned char* pArg1, unsigned char* b)
{
    unsigned char temp = *pArg1;
    *pArg1 = *b;
    *b = temp;
}
