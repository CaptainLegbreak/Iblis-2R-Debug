// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014A890FC8;   // 0x000000014A890FC8
unsigned long long SStrLen(char const*);   // 0x00000001403B7930

// 0x0000000140F4C4D0
void sub_0000000140F4C4D0(void* pArg1)
{
    if (pArg1 && (char)((unsigned char*)pArg1)[0] && SStrLen((char const*)pArg1) == 2)
    {
        g_000000014A890FC8 = pArg1;
        return;
    }
    g_000000014A890FC8 = 0;
}
