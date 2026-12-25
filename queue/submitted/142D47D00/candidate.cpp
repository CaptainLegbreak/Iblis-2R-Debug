// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" float modff(float, float*);

// 0x0000000142D47D00
float sub_0000000142D47D00(float fArg1, void* pArg2)
{
    return modff(fArg1, (float*)pArg2);
}
