// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double log2(double);

// 0x00000001457AE8E0
unsigned long long sub_00000001457AE8E0(long long nArg1)
{
    return nArg1 > 0 ? (unsigned long long)log2((double)nArg1) : 0;
}
