// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00

// 0x0000000142B9A1C0
int sub_0000000142B9A1C0(int nArg1)
{
    int nLocal1 = 0;
    if (sub_0000000142CAAB00(4) & nArg1)
        nLocal1 = 1;
    else if (sub_0000000142CAAB00(8) & nArg1)
        nLocal1 = 2;
    else if (sub_0000000142CAAB00(32) & nArg1)
        nLocal1 = 3;
    return nLocal1;
}
