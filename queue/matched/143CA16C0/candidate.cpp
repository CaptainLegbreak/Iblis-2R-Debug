// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE6960;
struct Object_143DA8AF0;
struct Object_14487E110;
struct Object_143CA16C0;
struct Object_143CA16C0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x50D42F];
    unsigned char n50D468;              // at 0x50D468
    char _unk0x50D469[0x2E97];
    unsigned char n510300;              // at 0x510300
    char _unk0x510301[0x399AF];
    unsigned char n549CB0;              // at 0x549CB0
};

void sub_0000000143C6B4A0(void*);   // 0x0000000143C6B4A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C8A490(void*);   // 0x0000000143C8A490
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CE6600(Object_143CE6960*);   // 0x0000000143CE6600
void sub_0000000143DA8AF0(Object_143DA8AF0*);   // 0x0000000143DA8AF0
int sub_0000000143DD0A20();   // 0x0000000143DD0A20
unsigned char sub_000000014487E110(Object_14487E110*);   // 0x000000014487E110

// 0x0000000143CA16C0
void sub_0000000143CA16C0(Object_143CA16C0* pArg1)
{
    sub_000000014487E110((Object_14487E110*)(&pArg1->n38));
    sub_0000000143DA8AF0((Object_143DA8AF0*)(&pArg1->n38));
    sub_0000000143C8A490(&pArg1->n50D468);
    sub_0000000143C6B4A0(&pArg1->n510300);
    sub_0000000143DD0A20();
    sub_0000000143CE6600((Object_143CE6960*)(&pArg1->n549CB0));
}
