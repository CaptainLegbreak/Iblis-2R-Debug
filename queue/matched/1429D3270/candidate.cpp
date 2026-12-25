// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149A4C8D0[];   // 0x0000000149A4C8D0
extern char g_000000014AFBB710[];   // 0x000000014AFBB710
void sub_00000001429E7640(int, void*, int, void*);   // 0x00000001429E7640
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001429D3270
void* sub_00000001429D3270(void* pArg1)
{
    if (!((unsigned short*)g_000000014AFBB710)[0])
    {
        memcpy(g_000000014AFBB710, g_0000000149A4C8D0, 16);
        sub_00000001429E7640(0x4E00, (void*)"", 0x79A, (char*)g_000000014AFBB710 + 16);
    }
    return &((short*)g_000000014AFBB710)[0];
}
