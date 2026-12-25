// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF5830;
struct Object_142DF5830
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    float f50;                          // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000142DE4150(void*, void*);   // 0x0000000142DE4150
void sub_0000000142DF51E0(void*);   // 0x0000000142DF51E0

// 0x0000000142DF5830
void sub_0000000142DF5830(Object_142DF5830* pArg1)
{
    sub_0000000142DF51E0(pArg1);
    pArg1->n40 = 3;
    sub_0000000142DE4150(&pArg1->n48, 0);
    pArg1->f50 = 0.0f;
    pArg1->n58 = *(int*)g_0000000149D2C4C4;
    pArg1->n5C = *(int*)g_0000000149D2C4C4;
    pArg1->n60 = *(int*)g_0000000149D2C4C4;
    pArg1->n64 = *(int*)g_0000000149D2C4C4;
    pArg1->n68 = *(int*)g_0000000149D2C4C4;
}
