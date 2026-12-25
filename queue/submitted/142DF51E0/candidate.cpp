// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF51E0;
struct Object_142DF51E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    float f20;                          // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1];
    unsigned char n26;                  // 0x26
    char _unk0x27[0x1];
    int n28;                            // 0x28
    float f2C;                          // 0x2C
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000142DB3A00(void*);   // 0x0000000142DB3A00
void sub_0000000142DF3D40(void*);   // 0x0000000142DF3D40

// 0x0000000142DF51E0
void sub_0000000142DF51E0(Object_142DF51E0* pArg1)
{
    pArg1->n00 = *(int*)g_0000000149D2C4C4;
    pArg1->n04 = *(int*)g_0000000149D2C4C4;
    pArg1->n08 = *(int*)g_0000000149D2C4C4;
    sub_0000000142DF3D40(&pArg1->n10);
    pArg1->f20 = 0.0f;
    pArg1->f2C = 0.0f;
    pArg1->n26 = 0;
    pArg1->n28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    sub_0000000142DB3A00(&pArg1->n24);
}
