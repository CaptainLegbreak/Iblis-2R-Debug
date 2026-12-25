// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094B950;
struct Object_14094B950
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000149992D28[];   // 0x0000000149992D28
void sub_000000014034D5C0(void*, void*, void*);   // 0x000000014034D5C0

// 0x000000014094B950
void sub_000000014094B950(Object_14094B950* pArg1, ...)
{
    sub_000000014034D5C0(g_0000000149992D28, pArg1->p00, pArg1->p08);
}
