// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ioctlsocket(void*, int, void*);


// 0x0000000142A2C160
void sub_0000000142A2C160(void* pArg1)
{
    int nLocal1 = 1;
    ioctlsocket(pArg1, -0x7FFB9982, &nLocal1);
}
