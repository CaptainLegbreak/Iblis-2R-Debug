// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14372B740;
struct Object_14372B740_1;
struct Object_14372B740_2;
struct Object_14372B740_2
{
    void* ap00[1];                          // 0x00
    void* _unk0x08[23];
};
struct Object_14372B740_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xC8];
};
struct Object_14372B740
{
    void* _unk0x00[2];
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int _unk0x14;
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372CC40(void*);   // 0x000000014372CC40
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned char sub_000000014372DC60(void*);   // 0x000000014372DC60
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FA10(void**, int);   // 0x000000014372FA10
void* sub_000000014372FAC0();   // 0x000000014372FAC0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372B740
void sub_000000014372B740(int nArg1, void* pArg2, long long nArg3)
{
    if (!g_000000014B0865B1)
        return;
    if (!sub_000000014372DC60(pArg2))
        return;
    if (nArg3 == 0)
        ++nArg3;
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372B740 tLocal1;
    sub_000000014372CC40(&tLocal1);
    void* pLocal2 = pArg2;
    tLocal1.p20 = sub_000000014372DC00(pLocal2);
    tLocal1.p28 = sub_000000014372DC00((void*)nArg3);
    short nLocal3 = (short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal3);
    tLocal1.p18 = sub_000000014372DC00(sub_000000014372FAC0());
    Object_14372B740_1 tLocal4;
    memset(&tLocal4, 0, 208);
    sub_000000014372FA10((void**)(&tLocal4), 26);
    for (unsigned int nLocal5 = 0; nLocal5 < 24; ++nLocal5)
    {
        Object_14372B740_2 tLocal6;
        tLocal6.ap00[(unsigned long long)nLocal5] = sub_000000014372DC00(tLocal4.ap00[(unsigned long long)(nLocal5 + 2)]);
    }
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
