// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142E87480(void*, float);   // 0x0000000142E87480
extern "C" float logf(float);

// 0x0000000142E874F0
void* sub_0000000142E874F0(void* pArg1, float fArg2, float fArg3)
{
    sub_0000000142E87480(pArg1, logf(fArg2) / fArg3);
    return pArg1;
}
