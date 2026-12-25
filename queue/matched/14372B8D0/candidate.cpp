// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14372B8D0;
struct Object_14372B8D0_1;
struct Object_14372B8D0_2;
struct Object_14372B8D0_2
{
    void* ap00[1];                          // 0x00
    void* _unk0x08[23];
};
struct Object_14372B8D0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xC8];
};
struct Object_14372B8D0
{
    void* _unk0x00[2];
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int _unk0x14;
    void* p18;                              // 0x18
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D920(void*);   // 0x000000014372D920
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned char sub_000000014372DC60(void*);   // 0x000000014372DC60
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FA10(void*, int);   // 0x000000014372FA10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372B8D0
void sub_000000014372B8D0(int nArg1, void* pArg2)
{
    if (!g_000000014B0865B1)
        return;
    if (!sub_000000014372DC60(pArg2))
        return;
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372B8D0 tLocal1;
    sub_000000014372D920(&tLocal1);
    void* pLocal2 = pArg2;
    tLocal1.p18 = sub_000000014372DC00(pLocal2);
    short nLocal3 = (short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal3);
    Object_14372B8D0_1 tLocal4;
    memset(&tLocal4, 0, 208);
    sub_000000014372FA10(&tLocal4, 26);
    for (unsigned int nLocal5 = 0; nLocal5 < 24; ++nLocal5)
    {
        Object_14372B8D0_2 tLocal6;
        tLocal6.ap00[(unsigned long long)nLocal5] = sub_000000014372DC00(tLocal4.ap00[(unsigned long long)(nLocal5 + 2)]);
    }
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
