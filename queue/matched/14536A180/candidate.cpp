// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall TlsFree(int);
struct Object_14536A180;
struct Object_14536A180
{
};

void sub_000000014536AAD0(void*);   // 0x000000014536AAD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014536A180
void sub_000000014536A180(int index)
{
    int freed = TlsFree(index);
    if (freed)
    {
        return;
    }
    Object_14536A180 tLocal2 = {};
    sub_000000014536AAD0(&tLocal2);
}
