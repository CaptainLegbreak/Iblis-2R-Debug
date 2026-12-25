// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1444ADDF0)(void*, int, void*, int, void*);
struct Object_1444ADDF0;
struct Object_1444ADDF0_1;
struct Object_1444ADDF0_2;
struct Object_1444ADDF0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1444ADDF0_1
{
    Fn_1444ADDF0 p00;                       // 0x00
    char _unk0x08[0x38];
};
struct Object_1444ADDF0
{
    char _unk0x00[0xB2410];
    Object_1444ADDF0_1 atB2410[1];          // 0xB2410
};

extern unsigned char g_0000000148A32950[];   // 0x0000000148A32950
extern char g_0000000148A47BA0[];   // 0x0000000148A47BA0

// 0x00000001444ADDF0
int sub_00000001444ADDF0(Object_1444ADDF0* pArg1, Object_1444ADDF0_2* pArg2, unsigned char nArg3)
{
    void* pLocal1;
    int nLocal2 = pArg1->atB2410[(unsigned long long)(unsigned int)nArg3].p00(pArg2->p00, pArg2->n08, g_0000000148A47BA0, 0, &pLocal1);
    return (unsigned int)(nLocal2 + (1 << g_0000000148A32950[(unsigned long long)(unsigned int)nArg3] - 1)) >> g_0000000148A32950[(unsigned long long)(unsigned int)nArg3];
}
