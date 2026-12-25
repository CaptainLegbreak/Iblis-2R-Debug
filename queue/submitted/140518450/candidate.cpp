// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140518450;
struct Object_140518450
{
    void* p00;                          // 0x00
};

extern char g_0000000145C20FF8[];   // 0x0000000145C20FF8
void sub_0000000140517EA0(void*, int, int);   // 0x0000000140517EA0

// 0x0000000140518450
void* sub_0000000140518450(Object_140518450* pArg1, int nArg2, int nArg3)
{
    sub_0000000140517EA0(pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000145C20FF8;
    return pArg1;
}
