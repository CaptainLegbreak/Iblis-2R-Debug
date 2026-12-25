// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ioctlsocket(void*, int, void*);


// 0x0000000144B3A350
bool sub_0000000144B3A350(void* pArg1)
{
    int nLocal1 = 1;
    int nLocal2 = ioctlsocket(pArg1, -0x7FFB9982, &nLocal1);
    return !nLocal2;
}
