// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AD570;
struct Object_1444AD570
{
    char _unk0x00[0x248];
    long long n248;                         // 0x248
    unsigned char an250[1];                 // 0x250
};

extern unsigned char g_0000000148A328D0[];   // 0x0000000148A328D0
extern unsigned char g_0000000148A328E0[];   // 0x0000000148A328E0
extern unsigned char g_0000000148A328F0[];   // 0x0000000148A328F0
extern char g_0000000149CB9880[];   // 0x0000000149CB9880
extern char g_0000000149CB9920[];   // 0x0000000149CB9920
extern char g_0000000149CB9998[];   // 0x0000000149CB9998
extern char g_0000000149CB99B0[];   // 0x0000000149CB99B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001444AD570
int sub_00000001444AD570(Object_1444AD570* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    char* pLocal1 = (char*)((long long)nArg3 + pArg1->n248);
    char* pLocal2 = (char*)(&pArg1->an250[nArg2 & 7]);
    int nLocal3 = g_0000000148A328F0[(unsigned long long)(unsigned int)nArg4];
    int nLocal4 = *pLocal1 >> nLocal3 & 1;
    int nLocal5 = *pLocal2 >> nLocal3 & 1;
    (void)(g_0000000148A328D0[(unsigned long long)(unsigned int)nArg4] == g_0000000148A328E0[(unsigned long long)(unsigned int)nArg4] || (_wassert((wchar_t const*)g_0000000149CB9920, (wchar_t const*)g_0000000149CB9880, 430), 0));
    (void)(nLocal3 >= 0 || (_wassert((wchar_t const*)g_0000000149CB9998, (wchar_t const*)g_0000000149CB99B0, 431), 0));
    return nLocal4 + nLocal5 * 2 + nLocal3 * 4;
}
