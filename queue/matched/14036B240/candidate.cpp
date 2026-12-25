// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036B240;
struct Object_14036B240
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_0000000140388880(void*);   // 0x0000000140388880

// 0x000000014036B240
int sub_000000014036B240()
{
    if (!sub_0000000140388880(g_0000000149D2C138))
    {
        return -1;
    }
    int nLocal1 = ((Object_14036B240*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n68 + 1;
    if (nLocal1 == 0x7FFFFFFF)
    {
        nLocal1 = 1;
    }
    ((Object_14036B240*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n68 = nLocal1;
    return nLocal1;
}
