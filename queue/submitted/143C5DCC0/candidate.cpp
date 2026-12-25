// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
unsigned char sub_0000000143C5DC20(unsigned short, unsigned char);   // 0x0000000143C5DC20
bool sub_0000000143C60170(unsigned short, unsigned char);   // 0x0000000143C60170
// iblis: differs its verified types are not declared in this unit

// 0x0000000143C5DCC0
unsigned char sub_0000000143C5DCC0(unsigned short nArg1, int nArg2, unsigned char nArg3)
{
    if (sub_0000000143C5DC20(nArg1, nArg3))
    {
        switch (nArg2)
        {
        case 0:
            return sub_0000000140BE13D0(nArg1, nArg3);
            break;
        case 1:
            return sub_0000000140BE1340(nArg1, nArg3);
            break;
        default:
            return sub_0000000143C60170(nArg1, nArg3);
        }
    }
    return 0;
}
