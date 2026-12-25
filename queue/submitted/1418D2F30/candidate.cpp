// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001418D2F30
double sub_00000001418D2F30(void* pArg1)
{
    double fLocal1;
    memcpy(&fLocal1, pArg1, 8);
    return fLocal1;
}
