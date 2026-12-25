// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CE930;
struct Object_1414CE930
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here

// 0x00000001414CE930
void sub_00000001414CE930(Object_1414CE930* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = *(int*)g_0000000149D2C4C4;
}
