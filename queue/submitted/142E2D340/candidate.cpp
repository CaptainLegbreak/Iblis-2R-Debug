// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D340;
struct Object_142E2D340_1;
struct Object_142E2D340
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                 // 0x428
    char _unk0x429[0x8B];
    int n4B4;                           // 0x4B4
    unsigned char n4B8;                 // 0x4B8
    char _unk0x4B9[0x1B];
    unsigned char n4D4;                 // 0x4D4
};
struct Object_142E2D340_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C80(void*);   // 0x0000000142DF3C80
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D340
void sub_0000000142E2D340(Object_142E2D340* pArg1)
{
    pArg1->n4D4 = 1;
    pArg1->n4B4 = 0;
    *(Object_142E2D340_1*)(&pArg1->n4B8) = *(Object_142E2D340_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C80(&pArg1->n418);
    sub_0000000142DF3F00(&pArg1->n428);
}
