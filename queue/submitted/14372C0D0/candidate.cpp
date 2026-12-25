// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14372C0D0;
struct Object_14372C0D0_1;
struct Object_14372C0D0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_14372C0D0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D050(void*);   // 0x000000014372D050
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372C0D0
void sub_000000014372C0D0(int nArg1, void* pArg2, void* pArg3)
{
    if (!g_000000014B0865B1)
        return;
    if (!pArg3 || !strlen((const char*)pArg3))
        return;
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372C0D0 tLocal1;
    sub_000000014372D050(&tLocal1);
    void* pLocal2 = pArg2;
    tLocal1.p18 = sub_000000014372DC00(pLocal2);
    short nLocal3 = (short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal3);
    Object_14372C0D0_1 tLocal4;
    strncpy((char*)(&tLocal4), (const char*)pArg3, 64);
    tLocal4.an00[63] = 0;
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
