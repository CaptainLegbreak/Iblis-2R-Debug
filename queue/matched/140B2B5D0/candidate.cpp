// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140B2B750(unsigned short*);   // 0x0000000140B2B750
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B2B5D0
void* sub_0000000140B2B5D0(void* pArg1, void* pArg2)
{
    sub_0000000140B2B750((unsigned short*)pArg1);
    void* pLocal1 = pArg1;
    return memcpy(pArg2, pLocal1, 16);
}
