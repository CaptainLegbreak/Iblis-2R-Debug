// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14083F720;
struct Object_14083F720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char g_00000001499870B8[];   // 0x00000001499870B8
void sub_0000000140835D60(void*, void*, void*, void*, void*, void*);   // 0x0000000140835D60

// 0x000000014083F720
void sub_000000014083F720(Object_14083F720* pArg1, ...)
{
    sub_0000000140835D60(g_00000001499870B8, (void*)"Failed to eval.", pArg1->p00, pArg1->p08, pArg1->p10, pArg1->p18);
}
