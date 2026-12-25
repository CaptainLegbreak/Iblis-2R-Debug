// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106CBA0;
struct Object_14106CBA0_1;
struct Object_14106CBA0
{
    unsigned char n00;                  // 0x00
};
struct Object_14106CBA0_1
{
    Object_14106CBA0* p00;              // 0x00
};

extern char g_00000001499F8A28[];   // 0x00000001499F8A28
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000141049960(void*, void*, void*);   // 0x0000000141049960

// 0x000000014106CBA0
void sub_000000014106CBA0(Object_14106CBA0_1* pArg1, ...)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->p00->n00);
    sub_0000000141049960(g_00000001499F8A28, (void*)"Definition claims to be loaded, but it wasn't a cache hit?", &pLocal1);
}
