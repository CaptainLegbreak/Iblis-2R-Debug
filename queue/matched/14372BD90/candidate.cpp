// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372BD90;
struct Object_14372BD90
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D2D0(void*);   // 0x000000014372D2D0
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void* sub_000000014372FAC0();   // 0x000000014372FAC0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372BD90
void sub_000000014372BD90(int nArg1)
{
    if (!g_000000014B0865B1)
        return;
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372BD90 tLocal1;
    sub_000000014372D2D0(&tLocal1);
    short nLocal2 = (short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal2);
    tLocal1.p18 = sub_000000014372DC00(sub_000000014372FAC0());
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
