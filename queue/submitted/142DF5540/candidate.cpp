// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF51E0;
struct Object_142DF5540;
struct Bits8_0_1 { unsigned char b : 1; };
struct Object_142DF5540
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000141A3BAE0(void*);   // 0x0000000141A3BAE0
void sub_0000000142DF51E0(Object_142DF51E0*);   // 0x0000000142DF51E0

// 0x0000000142DF5540
void sub_0000000142DF5540(Object_142DF5540* pArg1)
{
    sub_0000000142DF51E0((Object_142DF51E0*)pArg1);
    sub_0000000141A3BAE0(&pArg1->n40);
    pArg1->n48 = 0;
    ((Bits8_0_1*)&pArg1->n58)->b = 0;
    pArg1->n4C = *(int*)g_0000000149D2C4C4;
    pArg1->n50 = *(int*)g_0000000149D2C4C4;
    pArg1->n54 = *(int*)g_0000000149D2C4C4;
}
