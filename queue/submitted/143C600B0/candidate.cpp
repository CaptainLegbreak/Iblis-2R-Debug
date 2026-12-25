// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0

// 0x0000000143C600B0
int sub_0000000143C600B0(unsigned short nArg1, unsigned int nArg2, unsigned char nArg3)
{
    unsigned int nLocal1 = nArg2 <= 2 && nArg2 >= 0 ? nArg2 : 0;
    if (nLocal1 == 2 && !sub_0000000140BE1340(nArg1, nArg3))
        nLocal1 = 1;
    if (nLocal1 == 1 && !sub_0000000140BE13D0(nArg1, nArg3))
        nLocal1 = 0;
    return nLocal1;
}
