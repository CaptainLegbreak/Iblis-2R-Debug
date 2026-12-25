// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036B170;
struct Object_14036B170
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here

// 0x000000014036B170
int sub_000000014036B170()
{
    switch (gnGameType)
    {
    case 1:
    case 2:
        return ((Object_14036B170*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n60;
    default:
        return 1;
    }
}
