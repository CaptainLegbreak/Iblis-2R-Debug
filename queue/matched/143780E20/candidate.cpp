// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143780E20;
struct Object_143780E20
{
    unsigned char n00;                  // 0x00
};

static thread_local unsigned char g_000000014BD2D38C;   // 0x000000014BD2D38C
void sub_0000000143781080(void*, void*, int);   // 0x0000000143781080
unsigned char sub_00000001437D0C60(void*, void*, void*, void*, int, void*);   // 0x00000001437D0C60

// 0x0000000143780E20
unsigned char sub_0000000143780E20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, Object_143780E20* pArg6)
{
    if (pArg6 && pArg6->n00)
    {
        return 0;
    }
    sub_0000000143781080(pArg2, pArg4, nArg5);
    if (g_000000014BD2D38C)
    {
        return 0;
    }
    g_000000014BD2D38C = 1;
    unsigned char nLocal1 = sub_00000001437D0C60(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
    g_000000014BD2D38C = 0;
    return (unsigned char)nLocal1;
}
