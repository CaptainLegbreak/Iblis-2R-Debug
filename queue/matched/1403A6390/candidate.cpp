// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403A6390
void* sub_00000001403A6390(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3);
    return (char*)pArg1 + nArg3;
}
