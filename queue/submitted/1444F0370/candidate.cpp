// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F0370;
struct Object_1444F0370_1;
struct Object_1444F0370_2;
struct Object_1444F0370_3;
struct Object_1444F0370_3
{
    char _unk0x00[0x24];
};
struct Object_1444F0370_2
{
    char _unk0x00[0x1A8];
    unsigned char** p1A8;                   // 0x1A8
};
struct Object_1444F0370_1
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x267];
    Object_1444F0370_3* p123B8;             // 0x123B8
    Object_1444F0370_3* p123C0;             // 0x123C0
    char _unk0x123C8[0x16A48];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444F0370
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    void** p408;                            // 0x408
    char _unk0x410[0x411C];
    int n452C;                              // 0x452C
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000149CBEA60[];   // 0x0000000149CBEA60
extern char g_0000000149CBEB00[];   // 0x0000000149CBEB00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444ED9F0(void*);   // 0x00000001444ED9F0
void sub_00000001444EDAB0(void*, void*, int, int, int, int, int, int);   // 0x00000001444EDAB0
void sub_00000001444EF260(void*, void*, void*, int);   // 0x00000001444EF260
void sub_00000001444EF9B0(void*, void*, void*);   // 0x00000001444EF9B0
void sub_00000001444F0120(void*, void*, void*, void*);   // 0x00000001444F0120

// 0x00000001444F0370
void sub_00000001444F0370(Object_1444F0370_1* pArg1, void* pArg2, void* pArg3, void** pArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_1444F0370* pLocal1 = (Object_1444F0370*)(&pArg1->n28E10);
    Object_1444F0370_2* pLocal2 = (Object_1444F0370_2*)(&pArg1->n12150);
    pLocal2->p1A8 = (unsigned char**)(&pLocal1->p408[nArg6 * pLocal1->n368 + nArg7]);
    unsigned char* pLocal3 = pLocal2->p1A8[0];
    pArg1->p123B8 = &pArg1->p123C0[nArg6 * pLocal1->n364 + nArg7];
    sub_00000001444EDAB0(pLocal2, pArg2, nArg6, g_0000000148A32910[(unsigned long long)(unsigned int)*pLocal3], nArg7, g_0000000148A32900[(unsigned long long)(unsigned int)*pLocal3], pLocal1->n35C, pLocal1->n364);
    if (sub_00000001444ED9F0(pLocal1))
        sub_00000001444F0120(pLocal1, pLocal2, pLocal2->p1A8, pArg3);
    else
        sub_00000001444EF9B0(pArg1, pLocal3, pArg3);
    (void)(*pArg4 < pArg5 || (_wassert((wchar_t const*)g_0000000149CBEB00, (wchar_t const*)g_0000000149CBEA60, 392), 0));
    sub_00000001444EF260(pArg3, pArg4, pArg5, pLocal1->n452C);
}
