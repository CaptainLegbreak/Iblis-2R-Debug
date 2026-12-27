// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14378FE80;
struct Object_14378FE80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000141A0DEF0(int);   // 0x0000000141A0DEF0

// 0x000000014378FE80
int sub_000000014378FE80(void* pArg1)
{
    Object_14378FE80* pLocal1 = (Object_14378FE80*)pArg1;
    void* pLocal2 = pLocal1->p10;
    void* pLocal3 = pLocal1->p08;
    sub_0000000141A0DEF0(3);
    pLocal1->p08 = 0;
    ((void (*)(void*))pLocal3)(pLocal2);
    return 0;
}
