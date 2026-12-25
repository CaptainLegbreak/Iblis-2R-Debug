// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094B2B0;
struct Object_14094B2B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_0000000149992CA8[];   // 0x0000000149992CA8
void sub_00000001409392F0(void*, void*, void*, void*, void*);   // 0x00000001409392F0

// 0x000000014094B2B0
void sub_000000014094B2B0(Object_14094B2B0* pArg1, ...)
{
    sub_00000001409392F0(g_0000000149992CA8, (void*)"Detected duplicate entry", pArg1->p00, pArg1->p08, pArg1->p10);
}
