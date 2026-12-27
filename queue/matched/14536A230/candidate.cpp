// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall TlsSetValue(int, void*);
struct Object_14536A230;
struct Object_14536A230
{
};

void sub_000000014536A590(void*);   // 0x000000014536A590

// 0x000000014536A230
int sub_000000014536A230(int index, void* value)
{
    int set = TlsSetValue(index, value);
    if (set)
    {
    }
    else
    {
    {
        Object_14536A230 tLocal2 = {};
        sub_000000014536A590(&tLocal2);
    }
    }
    return set;
}
