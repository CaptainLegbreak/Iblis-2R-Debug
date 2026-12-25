// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D2B0;
struct Object_142E2D2B0_1;
struct Object_142E2D2B0
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
    char _unk0x299[0xF];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x8B];
    int n334;                           // 0x334
    unsigned char n338;                 // 0x338
    char _unk0x339[0x1B];
    unsigned char n354;                 // 0x354
};
struct Object_142E2D2B0_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C80(void*);   // 0x0000000142DF3C80
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D2B0
void sub_0000000142E2D2B0(Object_142E2D2B0* pArg1)
{
    pArg1->n354 = 1;
    pArg1->n334 = 0;
    *(Object_142E2D2B0_1*)(&pArg1->n338) = *(Object_142E2D2B0_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C80(&pArg1->n298);
    sub_0000000142DF3F00(&pArg1->n2A8);
}
