// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372CD90_2;
struct Object_14372BE40;
struct Object_14372BE40
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    long long a38[25];
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372CD90(Object_14372CD90_2*);   // 0x000000014372CD90
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FA10(void**, int);   // 0x000000014372FA10
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
char sub_0000000143731760(int);   // 0x0000000143731760
void sub_0000000143731990();   // 0x0000000143731990
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014372BE40
void sub_000000014372BE40(int nArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!g_000000014B0865B1)
    {
        return;
    }
    sub_000000014372F980(g_000000014B0865C0);
    sub_0000000143731990();
    Object_14372BE40 tLocal1;
    sub_000000014372CD90((Object_14372CD90_2*)(&tLocal1.n10));
    tLocal1.p08 = pArg2;
    tLocal1.p28 = sub_000000014372DC00(tLocal1.p08);
    tLocal1.n04 = (unsigned short)(unsigned char)sub_0000000143731760(nArg1);
    tLocal1.n20 = sub_000000014372DF50(&tLocal1.n04);
    tLocal1.p30 = sub_000000014372DC00(pArg3);
    tLocal1.n06 = *(unsigned short*)&nArg4;
    tLocal1.n22 = sub_000000014372DF50(&tLocal1.n06);
    long long aLocal2[26];
    memset(aLocal2, 0, 208);
    sub_000000014372FA10((void**)aLocal2, 26);
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 24; ++tLocal1.n00)
    {
        tLocal1.a38[tLocal1.n00] = (long long)sub_000000014372DC00((void*)aLocal2[tLocal1.n00 + 2]);
    }
    sub_0000000143730CB0(&tLocal1.n10, 0);
    sub_000000014372F9B0(g_000000014B0865C0);
}
