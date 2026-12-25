// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF58E0;
struct Object_142DF58E0
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000142DF51E0(void*);   // 0x0000000142DF51E0

// 0x0000000142DF58E0
void sub_0000000142DF58E0(Object_142DF58E0* pArg1)
{
    sub_0000000142DF51E0(pArg1);
    pArg1->f40 = 0.0f;
    pArg1->n44 = 0;
    pArg1->n48 = *(int*)g_0000000149D2C4C4;
    pArg1->n4C = *(int*)g_0000000149D2C4C4;
    pArg1->n50 = *(int*)g_0000000149D2C4C4;
    pArg1->n54 = *(int*)g_0000000149D2C4C4;
    pArg1->n58 = *(int*)g_0000000149D2C4C4;
    pArg1->n5C = *(int*)g_0000000149D2C4C4;
}
