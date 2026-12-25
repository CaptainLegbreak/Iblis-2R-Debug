// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441BCC60
void sub_00000001441BCC60(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    if (pLocal1)
    {
        memset(pLocal1, 0, 0x714);
        sub_0000000144153600(pArg1, pLocal1);
    }
}
