// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140369530;
struct Object_140369530
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here

// 0x0000000140369530
bool sub_0000000140369530()
{
    return ((Object_140369530*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n58 ? true : false;
}
