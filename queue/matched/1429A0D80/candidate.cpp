// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_0000000140421070(float);   // 0x0000000140421070

// 0x00000001429A0D80
int sub_00000001429A0D80(float fArg1, float fArg2)
{
    float fLocal1 = sub_0000000140421070(fArg1);
    if (fLocal1 > sub_0000000140421070(fArg2))
    {
        return fArg1 > 0.0f;
    }
    return fArg2 > 0.0f ? 3 : 2;
}
