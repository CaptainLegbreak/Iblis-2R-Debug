// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B02A0C8[];   // 0x000000014B02A0C8
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void sub_0000000143142160(void*);   // 0x0000000143142160

// 0x0000000143140B00
bool sub_0000000143140B00(void* pArg1)
{
    if (sub_000000014033AD00(g_000000014B02A0C8))
    {
        sub_0000000143142160(pArg1);
        return sub_000000014033ABD0(g_000000014B02A0C8, 0);
    }
}
