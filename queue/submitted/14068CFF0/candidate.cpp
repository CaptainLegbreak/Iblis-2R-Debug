// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" float cbrtf(float);
extern "C" float sqrtf(float);

// 0x000000014068CFF0
float sub_000000014068CFF0(int nArg1, float fArg2)
{
    switch (nArg1)
    {
    case 0:
        return 1.0f / fArg2;
    case 1:
        return sqrtf(fArg2);
    case 2:
        return cbrtf(fArg2);
    case 3:
        return 1.0f - sqrtf(1.0f - fArg2);
    case 4:
        return 1.0f - cbrtf(1.0f - fArg2);
    default:
        return 0.0f;
    }
}
