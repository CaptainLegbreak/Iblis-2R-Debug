// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149A4C8B8[];   // 0x0000000149A4C8B8
extern char g_000000014AFB8810[];   // 0x000000014AFB8810
void sub_00000001429E7640(int, void*, int, void*);   // 0x00000001429E7640
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern char g_00000001478CA340[];   // 0x00000001478CA340

// 0x00000001429D3320
void* sub_00000001429D3320(void* pArg1)
{
    if (!((unsigned short*)g_000000014AFB8810)[0])
    {
        memcpy(g_000000014AFB8810, g_0000000149A4C8B8, 20);
        sub_00000001429E7640(0x4E00, g_00000001478CA340, 0x9C4, (char*)g_000000014AFB8810 + 20);
    }
    return &((short*)g_000000014AFB8810)[0];
}
