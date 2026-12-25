// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403690C0;
struct Object_1403690C0
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here

// 0x00000001403690C0
int sub_00000001403690C0()
{
    return ((Object_1403690C0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C / 40;
}
