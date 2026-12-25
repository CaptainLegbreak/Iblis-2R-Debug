// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ioctlsocket(void*, int, void*);


// 0x00000001436B6F30
void sub_00000001436B6F30(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 != 0;
    ioctlsocket(pArg1, -0x7FFB9982, &nLocal1);
}
