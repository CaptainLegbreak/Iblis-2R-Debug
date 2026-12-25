// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D190;
struct Object_142E2D190_1;
struct Object_142E2D190
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x8B];
    int n30C;                           // 0x30C
    unsigned char n310;                 // 0x310
    char _unk0x311[0x1B];
    unsigned char n32C;                 // 0x32C
};
struct Object_142E2D190_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C80(void*);   // 0x0000000142DF3C80
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D190
void sub_0000000142E2D190(Object_142E2D190* pArg1)
{
    pArg1->n32C = 1;
    pArg1->n30C = 0;
    *(Object_142E2D190_1*)(&pArg1->n310) = *(Object_142E2D190_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C80(&pArg1->n270);
    sub_0000000142DF3F00(&pArg1->n280);
}
