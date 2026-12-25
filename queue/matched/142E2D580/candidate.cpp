// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D580;
struct Object_142E2D580_1;
struct Object_142E2D580
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x9B];
    int n5EC;                           // 0x5EC
    unsigned char n5F0;                 // 0x5F0
    char _unk0x5F1[0x1B];
    unsigned char n60C;                 // 0x60C
};
struct Object_142E2D580_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3CC0(void*);   // 0x0000000142DF3CC0
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D580
void sub_0000000142E2D580(Object_142E2D580* pArg1)
{
    pArg1->n60C = 1;
    pArg1->n5EC = 0;
    *(Object_142E2D580_1*)(&pArg1->n5F0) = *(Object_142E2D580_1*)g_0000000149D2C4D0;
    sub_0000000142DF3CC0(&pArg1->n540);
    sub_0000000142DF3F00(&pArg1->n550);
}
