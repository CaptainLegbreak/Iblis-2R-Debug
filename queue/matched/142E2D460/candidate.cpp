// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D460;
struct Object_142E2D460_1;
struct Object_142E2D460
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x9B];
    int n31C;                           // 0x31C
    unsigned char n320;                 // 0x320
    char _unk0x321[0x1B];
    unsigned char n33C;                 // 0x33C
};
struct Object_142E2D460_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3CC0(void*);   // 0x0000000142DF3CC0
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D460
void sub_0000000142E2D460(Object_142E2D460* pArg1)
{
    pArg1->n33C = 1;
    pArg1->n31C = 0;
    *(Object_142E2D460_1*)(&pArg1->n320) = *(Object_142E2D460_1*)g_0000000149D2C4D0;
    sub_0000000142DF3CC0(&pArg1->n270);
    sub_0000000142DF3F00(&pArg1->n280);
}
