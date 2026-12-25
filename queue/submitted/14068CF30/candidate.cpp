// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_000000014068CEF0(float);   // 0x000000014068CEF0
float sub_000000014068CF10(float);   // 0x000000014068CF10

// 0x000000014068CF30
float sub_000000014068CF30(int nArg1, float fArg2)
{
    float fLocal1 = 1.0f - fArg2;
    switch (nArg1)
    {
    case 0:
        return fArg2;
    case 1:
        return sub_000000014068CEF0(fArg2);
    case 2:
        return sub_000000014068CF10(fArg2);
    case 3:
        return 1.0f - sub_000000014068CEF0(fLocal1);
    case 4:
        return 1.0f - sub_000000014068CF10(fLocal1);
    default:
        return 0.0f;
    }
}
