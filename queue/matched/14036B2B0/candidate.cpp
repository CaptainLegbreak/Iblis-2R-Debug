// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14036B2B0;
struct Object_14036B2B0
{
    char _unk0x00[0x5C];
    E8 n5C;                             // 0x5C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_0000000140388880(void*);   // 0x0000000140388880

// 0x000000014036B2B0
bool sub_000000014036B2B0()
{
    return sub_0000000140388880(g_0000000149D2C138) && ((Object_14036B2B0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)3;
}
