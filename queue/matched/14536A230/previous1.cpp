// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall TlsSetValue(int, void*);
struct Object_14536A230;
struct Object_14536A230
{
};

void sub_000000014536A590(void*);   // 0x000000014536A590

// 0x000000014536A230
int sub_000000014536A230(int nArg1, void* pArg2)
{
    int nLocal3 = TlsSetValue(nArg1, pArg2);
    if (nLocal3)
    {
    }
    else
    {
    {
        Object_14536A230 tLocal2 = {};
        sub_000000014536A590(&tLocal2);
    }
    }
    return nLocal3;
}
