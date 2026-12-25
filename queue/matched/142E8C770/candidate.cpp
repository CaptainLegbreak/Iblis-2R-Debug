// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000140498710(float);   // 0x0000000140498710

// 0x0000000142E8C770
bool sub_0000000142E8C770(float fArg1, float fArg2, float fArg3)
{
    if (fArg2 > fArg1)
        return fArg3 >= fArg2;
    else if (fArg1 > fArg2)
        return fArg2 >= fArg3;
    else
    {
        float fLocal1 = 1e-05f;
        return 1e-05f > sub_0000000140498710(fArg2 - fArg3);
    }
}
