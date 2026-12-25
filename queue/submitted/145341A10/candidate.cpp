// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x0000000145341A10
void sub_0000000145341A10(int nArg1, unsigned char* pArg2)
{
    if (pArg2)
    {
        unsigned int nLocal1 = (unsigned int)sub_0000000145341F50(nArg1, 0) >> 24;
        pArg2[0] = (unsigned char)(nLocal1 >> 4);
        pArg2[1] = (unsigned char)(nLocal1 & 0xF);
        pArg2[3] = 0;
        pArg2[2] = 0;
    }
}
