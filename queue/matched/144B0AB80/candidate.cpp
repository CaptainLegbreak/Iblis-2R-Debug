// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0

// 0x0000000144B0AB80
bool sub_0000000144B0AB80(unsigned short nArg1)
{
    if (nArg1 == 59)
        return true;
    if (nArg1 > 126)
        return false;
    return sub_0000000143AB13A0(nArg1) != 0;
}
