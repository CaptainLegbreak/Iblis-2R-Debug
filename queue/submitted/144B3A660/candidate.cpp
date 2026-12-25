// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall WSASetLastError(int);


// 0x0000000144B3A660
bool sub_0000000144B3A660(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 4;
    int nLocal3 = getsockopt(pArg1, 0xFFFF, 0x1007, &nLocal1, &nLocal2);
    if (nLocal3 == -1)
    {
        return false;
    }
    WSASetLastError(nLocal1);
    return true;
}
