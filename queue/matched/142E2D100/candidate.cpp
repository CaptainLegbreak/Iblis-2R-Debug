// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D100;
struct Object_142E2D100_1;
struct Object_142E2D100
{
    char _unk0x00[0x360];
    unsigned char n360;                 // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x7B];
    int n3EC;                           // 0x3EC
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x1B];
    unsigned char n40C;                 // 0x40C
};
struct Object_142E2D100_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C40(void*);   // 0x0000000142DF3C40
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D100
void sub_0000000142E2D100(Object_142E2D100* pArg1)
{
    pArg1->n40C = 1;
    pArg1->n3EC = 0;
    *(Object_142E2D100_1*)(&pArg1->n3F0) = *(Object_142E2D100_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C40(&pArg1->n360);
    sub_0000000142DF3F00(&pArg1->n370);
}
