// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036B130;
struct Object_14036B130
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    int n64;                            // 0x64
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here

// 0x000000014036B130
void sub_000000014036B130(int nArg1, int nArg2)
{
    ((Object_14036B130*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n60 = nArg1;
    ((Object_14036B130*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n64 = nArg2;
}
