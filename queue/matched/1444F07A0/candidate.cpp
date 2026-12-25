// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F0370_1;
struct Object_1444F07A0;
struct Object_1444F07A0_1;
struct Object_1444F07A0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x30];
};
struct Object_1444F07A0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    unsigned char** p408;                   // 0x408
};
struct Object_1444F0370_1
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x16CBF];
    unsigned char n28E10;                   // 0x28E10
};

extern unsigned char g_0000000148A328D0[];   // 0x0000000148A328D0
extern Object_1444F07A0_1 g_0000000148A32960[];   // 0x0000000148A32960
extern char g_0000000149CBE104[];   // 0x0000000149CBE104
extern char g_0000000149CBEDF0[];   // 0x0000000149CBEDF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001444ED920(unsigned char, int);   // 0x00000001444ED920
void* sub_00000001444EDBD0(void*, int, int, unsigned char, unsigned char);   // 0x00000001444EDBD0
void sub_00000001444F0370(Object_1444F0370_1*, void*, void*, void**, void*, int, int);   // 0x00000001444F0370
int sub_00000001444F0560(void*, void*, int, int, int, int, unsigned char, void*);   // 0x00000001444F0560

// 0x00000001444F07A0
void sub_00000001444F07A0(Object_1444F0370_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    Object_1444F07A0* pLocal1 = (Object_1444F07A0*)(&pArg1->n28E10);
    void* pLocal2 = &pArg1->n12150;
    int nLocal3 = g_0000000148A328D0[(unsigned long long)(unsigned int)nArg8];
    int nLocal4 = (1 << nLocal3) / 4;
    unsigned char* pLocal5 = nullptr;
    if (nArg6 >= pLocal1->n35C || nArg7 >= pLocal1->n364)
        return;
    pLocal5 = pLocal1->p408[nArg6 * pLocal1->n368 + nArg7];
    int nLocal6 = (&g_0000000148A32960[nLocal3])->an00[(unsigned long long)(unsigned int)*pLocal5];
    sub_00000001444F0560(pLocal1, pLocal2, nLocal4, nArg6, nArg7, nLocal6, nArg8, pArg3);
    bool bLocal7 = sub_00000001444ED920(nArg8, nLocal6);
    if (bLocal7 < 3)
        sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6, nArg7);
    else
    {
        switch (nLocal6)
        {
        case 0:
            sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6, nArg7);
            break;
        case 1:
            sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6, nArg7);
            if (nArg6 + nLocal4 < pLocal1->n35C)
                sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6 + nLocal4, nArg7);
            break;
        case 2:
            sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6, nArg7);
            if (nArg7 + nLocal4 < pLocal1->n364)
                sub_00000001444F0370(pArg1, pArg2, pArg3, (void**)pArg4, pArg5, nArg6, nArg7 + nLocal4);
            break;
        case 3:
            sub_00000001444F07A0(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6, nArg7, bLocal7);
            sub_00000001444F07A0(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6, nArg7 + nLocal4, bLocal7);
            sub_00000001444F07A0(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6 + nLocal4, nArg7, bLocal7);
            sub_00000001444F07A0(pArg1, pArg2, pArg3, pArg4, pArg5, nArg6 + nLocal4, nArg7 + nLocal4, bLocal7);
            break;
        default:
            (void)(0 || (_wassert((wchar_t const*)g_0000000149CBE104, (wchar_t const*)g_0000000149CBEDF0, 464), 0));
        }
    }
    if (nArg8 >= 3 && (nArg8 == 3 || nLocal6 != 3))
        sub_00000001444EDBD0(pLocal2, nArg6, nArg7, bLocal7, nArg8);
}
