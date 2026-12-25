// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14098F360;
struct Object_14098F360_1;
struct Object_14098F360
{
    void* p00;                          // 0x00
    Object_14098F360_1* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_14098F360_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001499937E8[];   // 0x00000001499937E8
void sub_0000000140977250(void*, void*, void*, void*, void*);   // 0x0000000140977250

// 0x000000014098F360
void sub_000000014098F360(Object_14098F360* pArg1, ...)
{
    sub_0000000140977250(g_00000001499937E8, pArg1->p00, &pArg1->p08->n00, pArg1->p10, pArg1->p18);
}
