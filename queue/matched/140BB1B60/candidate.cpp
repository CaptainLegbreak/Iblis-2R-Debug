// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
void sub_0000000140BAFBD0(void*, void*, void*);   // 0x0000000140BAFBD0

// 0x0000000140BB1B60
void sub_0000000140BB1B60(void* pArg1, void* pArg2, void* pArg3)
{
    if ((char)((unsigned char*)pArg3)[0] == 49)
    {
        g_0000000149E9FCD0 = 1;
        g_0000000149E9FCD1 = 1;
    }
    if ((char)((unsigned char*)pArg3)[0] == 48)
    {
        g_0000000149E9FCD0 = 0;
        g_0000000149E9FCD1 = 0;
    }
    sub_0000000140BAFBD0(pArg1, pArg2, pArg3);
}
