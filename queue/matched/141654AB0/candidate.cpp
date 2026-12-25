// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141654AB0;
struct Object_141654AB0
{
    void* p00;                          // 0x00
};

extern char g_0000000145FBAB08[];   // 0x0000000145FBAB08
void EnumType_0000000140122310(void*, void*, void*, void*);   // 0x00000001415A6DF0

// 0x0000000141654AB0
void* sub_0000000141654AB0(Object_141654AB0* pArg1, void* pArg2)
{
    EnumType_0000000140122310(pArg1, pArg2, 0, 0);
    pArg1->p00 = g_0000000145FBAB08;
    return pArg1;
}
