// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2D3D0;
struct Object_142E2D3D0_1;
struct Object_142E2D3D0
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x8B];
    int n5DC;                           // 0x5DC
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x1B];
    unsigned char n5FC;                 // 0x5FC
};
struct Object_142E2D3D0_1
{
    long long _unk0x00[3];
};

extern char g_0000000149D2C4D0[];   // 0x0000000149D2C4D0
// iblis: differs only its bytes are used here
void sub_0000000142DF3C80(void*);   // 0x0000000142DF3C80
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D3D0
void sub_0000000142E2D3D0(Object_142E2D3D0* pArg1)
{
    pArg1->n5FC = 1;
    pArg1->n5DC = 0;
    *(Object_142E2D3D0_1*)(&pArg1->n5E0) = *(Object_142E2D3D0_1*)g_0000000149D2C4D0;
    sub_0000000142DF3C80(&pArg1->n540);
    sub_0000000142DF3F00(&pArg1->n550);
}
