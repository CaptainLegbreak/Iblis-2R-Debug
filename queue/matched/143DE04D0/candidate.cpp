// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
// iblis: differs its result is read at the size this caller uses
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143DE04D0
bool sub_0000000143DE04D0(unsigned short nArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140BE13D0(nArg1, nArg2))
        nLocal1 = 1;
    if (sub_0000000140BE1340(nArg1, nArg2))
        nLocal1 = 2;
    return *(bool*)&nLocal1;
}
