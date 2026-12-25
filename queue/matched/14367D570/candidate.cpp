// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367D570;
struct Object_14367D570
{
    void* p00;                          // 0x00
};

extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here

// 0x000000014367D570
int sub_000000014367D570(void* pArg1, Object_14367D570* pArg2)
{
    pArg2->p00 = ((void* (*)(int, int))((void*)(*(long long*)g_0000000149ADA090)))(1, 16);
    if (!pArg2->p00)
    {
        return 27;
    }
    return 0;
}
