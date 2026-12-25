// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* sub_0000000142D6A2C0(void*, int);   // 0x0000000142D6A2C0
void sub_0000000142D6A7B0();   // 0x0000000142D6A7B0

// 0x0000000142D6B3B0
void sub_0000000142D6B3B0()
{
    sub_0000000142D6A7B0();
    void* pLocal1 = g_000000014B0199A8;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_0000000142D6A2C0(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    g_000000014B0199A8 = 0;
}
