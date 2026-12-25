// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF54E0;
struct Object_142DF54E0
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000142DF51E0(void*);   // 0x0000000142DF51E0

// 0x0000000142DF54E0
void sub_0000000142DF54E0(Object_142DF54E0* pArg1)
{
    sub_0000000142DF51E0(pArg1);
    pArg1->f40 = 0.0f;
    pArg1->n44 = *(int*)g_0000000149D2C4C4;
    pArg1->n48 = *(int*)g_0000000149D2C4C4;
}
