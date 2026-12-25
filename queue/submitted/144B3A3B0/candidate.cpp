// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ioctlsocket(void*, int, void*);


// 0x0000000144B3A3B0
bool sub_0000000144B3A3B0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = ioctlsocket(pArg1, -0x7FFB9982, &nLocal1);
    return !nLocal2;
}
