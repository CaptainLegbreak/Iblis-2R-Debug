// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001403DB910(double, int);   // 0x00000001403DB910

// 0x00000001403E0E90
double sub_00000001403E0E90(double dArg1, int nArg2)
{
    if (nArg2 < -308)
    {
        dArg1 = sub_00000001403DB910(dArg1, -308);
        dArg1 = sub_00000001403DB910(dArg1, nArg2 + 308);
    }
    else
        dArg1 = sub_00000001403DB910(dArg1, nArg2);
    return dArg1;
}
