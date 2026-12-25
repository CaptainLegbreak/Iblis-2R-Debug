// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001403DB910(double, int);   // 0x00000001403DB910
double sub_00000001403DDEF0(int);   // 0x00000001403DDEF0

// 0x00000001403E0A20
unsigned char sub_00000001403E0A20(double dArg1, int nArg2, double* pArg3)
{
    if (nArg2 > 22 && nArg2 < 38)
    {
        dArg1 *= sub_00000001403DDEF0(nArg2 - 22);
        nArg2 = 22;
    }
    if (nArg2 >= -22 && nArg2 <= 22 && 9007199254740991.0 >= dArg1)
    {
        *pArg3 = sub_00000001403DB910(dArg1, nArg2);
        return 1;
    }
    else
        return 0;
}
