// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_14536A1D0;
struct Object_14536A1D0
{
};

void sub_000000014536A780(void*);   // 0x000000014536A780

// 0x000000014536A1D0
void* sub_000000014536A1D0(int nArg1)
{
    void* pLocal1 = TlsGetValue(nArg1);
    if (!pLocal1 && GetLastError())
    {
        Object_14536A1D0 tLocal2 = {};
        sub_000000014536A780(&tLocal2);
    }
    return pLocal1;
}
