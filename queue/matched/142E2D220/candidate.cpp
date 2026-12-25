// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D220;
struct Object_142E2D220_1;
struct Object_142E2D220
{
    char _unk0x00[0x528];
    unsigned char n528;                 // 0x528
    char _unk0x529[0xF];
    unsigned char n538;                 // 0x538
    char _unk0x539[0x8B];
    int n5C4;                           // 0x5C4
    unsigned char n5C8;                 // 0x5C8
    char _unk0x5C9[0x1B];
    unsigned char n5E4;                 // 0x5E4
};
struct Object_142E2D220_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C80(void*);   // 0x0000000142DF3C80
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D220
void sub_0000000142E2D220(Object_142E2D220* pArg1)
{
    pArg1->n5E4 = 1;
    pArg1->n5C4 = 0;
    *(Object_142E2D220_1*)(&pArg1->n5C8) = *(Object_142E2D220_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C80(&pArg1->n528);
    sub_0000000142DF3F00(&pArg1->n538);
}
