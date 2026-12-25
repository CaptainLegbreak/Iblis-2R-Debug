// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall TlsFree(int);
struct Object_14536A180;
struct Object_14536A180
{
};

void sub_000000014536AAD0(void*);   // 0x000000014536AAD0

// 0x000000014536A180
void sub_000000014536A180(int nArg1)
{
    int nLocal1 = TlsFree(nArg1);
    if (nLocal1)
    {
        return;
    }
    Object_14536A180 tLocal2 = {};
    sub_000000014536AAD0(&tLocal2);
}
