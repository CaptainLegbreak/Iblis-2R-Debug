// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();


// 0x00000001437CE240
int sub_00000001437CE240()
{
    int nLocal1 = WSAGetLastError();
    return nLocal1;
}
