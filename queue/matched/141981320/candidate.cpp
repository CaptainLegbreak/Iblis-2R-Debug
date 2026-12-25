// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141981320;
struct Object_141981320
{
    void* p00;                          // 0x00
};

extern char g_000000014600C6D0[];   // 0x000000014600C6D0
void sub_0000000141980A30(void*);   // 0x0000000141980A30
void sub_0000000143829430(void*, int);   // 0x0000000143829430

// 0x0000000141981320
void* sub_0000000141981320(Object_141981320* pArg1)
{
    sub_0000000141980A30(pArg1);
    pArg1->p00 = g_000000014600C6D0;
    sub_0000000143829430(pArg1, 163);
    return pArg1;
}
