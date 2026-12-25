// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
// iblis: differs its result is read at the size this caller uses

// 0x0000000140DFB530
int sub_0000000140DFB530(int nArg1, void* pArg2)
{
    int nLocal1 = nArg1 + (int)sub_0000000140A3ED60(pArg2, 10) - 5;
    nLocal1 = (nLocal1 > 5 ? nLocal1 : 5) < 99 ? nLocal1 > 5 ? nLocal1 : 5 : 99;
    return nLocal1;
}
