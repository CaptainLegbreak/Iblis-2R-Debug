// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145340E10(unsigned int);   // 0x0000000145340E10
// iblis: differs its result is read at the size this caller uses

// 0x0000000143480360
bool sub_0000000143480360(int nArg1, int* pArg2)
{
    int nLocal1 = *pArg2;
    return 1 << sub_0000000145340E10(nArg1) & nLocal1 ? true : false;
}
