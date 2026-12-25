// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};

extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014037A5C0(void*, void*);   // 0x000000014037A5C0

// 0x000000014036B040
bool sub_000000014036B040()
{
    if (sub_000000014037A5C0(g_0000000149D2C138, 0))
    {
        return (E8)sub_000000014036B020() == (E8)1;
    }
    return false;
}
