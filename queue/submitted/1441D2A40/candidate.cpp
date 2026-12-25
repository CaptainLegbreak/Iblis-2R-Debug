// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441D29D0(unsigned int);   // 0x00000001441D29D0

// 0x00000001441D2A40
int sub_00000001441D2A40(unsigned int nArg1)
{
    if (!sub_00000001441D29D0(nArg1) || nArg1 >= 0x10000 && nArg1 % 1000 && nArg1 % 10)
        return 0;
    else
        return 1;
}
