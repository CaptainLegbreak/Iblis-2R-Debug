// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_0000000140896700(float);   // 0x0000000140896700
extern "C" float atanf(float);

// 0x0000000142E6F0E0
float sub_0000000142E6F0E0(float fArg1)
{
    float fLocal1 = 24.0f;
    return sub_0000000140896700(2.0f * atanf(24.0f / (2.0f * fArg1)));
}
