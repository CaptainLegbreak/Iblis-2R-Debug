// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0

// 0x0000000140D8D830
int sub_0000000140D8D830(unsigned char nArg1, int nArg2, int nArg3)
{
    switch (sub_00000001403A8E10(nArg1, sub_00000001403A84D0(nArg1, nArg2)))
    {
    case 19:
        switch (nArg3)
        {
        case 6:
            return sub_0000000140ADECE0(nArg1, 20);
        case 7:
        case 12:
        case 16:
            return sub_0000000140ADECE0(nArg1, 21);
        }
        break;
    case 58:
        switch (nArg3)
        {
        case 6:
        case 7:
            return sub_0000000140ADECE0(nArg1, 59);
        case 12:
        case 16:
            return sub_0000000140ADECE0(nArg1, 60);
        }
    }
    return nArg2;
}
