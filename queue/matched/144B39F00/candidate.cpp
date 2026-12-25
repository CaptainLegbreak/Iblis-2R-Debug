// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WSACleanup();

extern unsigned char g_000000014B897128;   // 0x000000014B897128

// 0x0000000144B39F00
void sub_0000000144B39F00()
{
    if (g_000000014B897128)
    {
        WSACleanup();
        g_000000014B897128 = 0;
    }
}
