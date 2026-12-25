// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_0000000144A505D0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000144A505D0
void* sub_0000000144A51480(void*, void*);   // 0x0000000144A51480

// 0x0000000144A4F5F0
void sub_0000000144A4F5F0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_000000014039A0F0(pArg3);
    void* pLocal2 = sub_0000000144A51480(pArg3, 0);
    sub_0000000144A505D0(pArg1, pArg2, pLocal2, pLocal1, 3, nArg4);
}
