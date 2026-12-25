// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF51E0;
struct Object_142DF52B0;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DF52B0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
void sub_0000000142DE4150(void*, void*);   // 0x0000000142DE4150
void sub_0000000142DF51E0(Object_142DF51E0*);   // 0x0000000142DF51E0

// 0x0000000142DF52B0
void sub_0000000142DF52B0(Object_142DF52B0* pArg1)
{
    sub_0000000142DF51E0((Object_142DF51E0*)pArg1);
    sub_0000000142DE4150(&pArg1->n40, 0);
    pArg1->n48 = 6;
    pArg1->f4C = 0.0f;
    ((Bits8_0_1*)&pArg1->n50)->b = 0;
    pArg1->n54 = *(int*)g_0000000149D2C4C4;
    pArg1->n58 = *(int*)g_0000000149D2C4C4;
    pArg1->n5C = *(int*)g_0000000149D2C4C4;
    pArg1->n60 = *(int*)g_0000000149D2C4C4;
    pArg1->n64 = *(int*)g_0000000149D2C4C4;
}
