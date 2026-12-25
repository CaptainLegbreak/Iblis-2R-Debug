// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000141244620(void*);   // 0x0000000141244620
void sub_0000000144A8C1A0(void*, void*, void*);   // 0x0000000144A8C1A0

// 0x0000000144A96A30
void* sub_0000000144A96A30(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403BE2C0(pArg3);
    void* pLocal2 = sub_0000000141244620(pArg2);
    sub_0000000144A8C1A0(pArg1, &pLocal2, pLocal1);
    return pArg1;
}
