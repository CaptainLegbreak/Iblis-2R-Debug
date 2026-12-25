// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001416EAAB0
int sub_00000001416EAAB0(float fArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        if (0.0f > fArg1)
            return 5;
        else if (0.375f > fArg1)
            return 0;
        else if (0.625f > fArg1)
            return 1;
        else if (0.875f > fArg1)
            return 2;
        else
            return 5;
    case 1:
        return 3;
    case 2:
        return 4;
    }
    return 5;
}
