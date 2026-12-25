// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall send(void*, void*, int, int);

extern char g_0000000149A535C0[];   // 0x0000000149A535C0

// 0x0000000142A37E90
void sub_0000000142A37E90(void* pArg1)
{
    unsigned char nLocal1 = 1;
    send((void*)((long long*)g_0000000149A535C0)[1], &nLocal1, 1, 0);
}
