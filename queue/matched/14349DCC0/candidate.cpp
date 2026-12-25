// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14349DCC0;
struct Object_14349DCC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_00000001481F3FE8[];   // 0x00000001481F3FE8
void sub_000000014349D850(void*);   // 0x000000014349D850

// 0x000000014349DCC0
void* sub_000000014349DCC0(Object_14349DCC0* pArg1, void* pArg2)
{
    sub_000000014349D850(pArg1);
    pArg1->p00 = g_00000001481F3FE8;
    pArg1->p08 = 0;
    return pArg1;
}
