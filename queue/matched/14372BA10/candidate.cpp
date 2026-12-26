// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372CEC0_2;
struct Object_14372BA10;
struct Object_14372BA10_1;
struct Object_14372BA10
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    unsigned char a20[64];
    unsigned char a60[64];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
};
struct Object_14372BA10_1
{
    int n00;                            // 0x00
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372CEC0(Object_14372CEC0_2*);   // 0x000000014372CEC0
int sub_000000014372DBC0(int);   // 0x000000014372DBC0
void* sub_000000014372DBE0(void*);   // 0x000000014372DBE0
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned char sub_000000014372DC60(void*);   // 0x000000014372DC60
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990
extern "C" char* strncpy(char*, const char*, unsigned long long);

// 0x000000014372BA10
void sub_000000014372BA10(int nArg1, void* pArg2, void* pArg3, void* pArg4, Object_14372BA10_1* pArg5)
{
    if (!g_000000014B0865B1)
    {
        return;
    }
    if (!sub_000000014372DC60(pArg2))
    {
        return;
    }
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372BA10 tLocal1;
    sub_000000014372CEC0((Object_14372CEC0_2*)(&tLocal1));
    void* pLocal2 = pArg2;
    tLocal1.p18 = sub_000000014372DC00(pLocal2);
    unsigned short nLocal3 = (unsigned short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal3);
    if (pArg3)
    {
        strncpy((char*)&tLocal1.a20, (const char*)pArg3, 64);
        tLocal1.a20[63] = 0;
    }
    if (pArg4)
    {
        strncpy((char*)&tLocal1.a60, (const char*)pArg4, 64);
        tLocal1.a60[63] = 0;
    }
    if (pArg5)
    {
        tLocal1.nA0 = sub_000000014372DBC0(pArg5->n00);
        tLocal1.pA8 = sub_000000014372DBE0(pArg5);
    }
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
