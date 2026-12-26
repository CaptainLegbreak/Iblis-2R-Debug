// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372D3E0_2;
struct Object_14372BC10;
struct __declspec(align(16)) Object_14372BC10
{
    void* _unk0x00[2];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int _unk0x14;
    void* p18;                          // 0x18
    char a20[64];                       // 0x20
    char a60[64];                       // 0x60
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D3E0(Object_14372D3E0_2*);   // 0x000000014372D3E0
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void* sub_000000014372FAC0();   // 0x000000014372FAC0
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990
extern "C" char* strncpy(char*, const char*, unsigned long long);

// 0x000000014372BC10
void sub_000000014372BC10(int nArg1, void* pArg2, void* pArg3)
{
    if (!g_000000014B0865B1)
    {
        return;
    }
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372BC10 tLocal1;
    sub_000000014372D3E0((Object_14372D3E0_2*)(&tLocal1));
    unsigned short nLocal2 = (unsigned short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n10 = sub_000000014372DF50(&nLocal2);
    tLocal1.p18 = sub_000000014372DC00(sub_000000014372FAC0());
    if (pArg2)
    {
        strncpy(tLocal1.a20, (const char*)pArg2, 64);
        tLocal1.a20[63] = 0;
    }
    if (pArg3)
    {
        strncpy(tLocal1.a60, (const char*)pArg3, 64);
        tLocal1.a60[63] = 0;
    }
    sub_0000000143730CB0(&tLocal1, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
