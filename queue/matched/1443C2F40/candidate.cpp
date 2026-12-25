// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443C2F40
int sub_00000001443C2F40(int nArg1)
{
    if (nArg1 < 640)
        return 1;
    else if (nArg1 <= 0x500)
        return 2;
    else if (nArg1 <= 0x1000)
        return 4;
    else
        return 8;
}
