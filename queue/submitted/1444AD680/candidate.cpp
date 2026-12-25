// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AD680;
struct Object_1444AD680
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000149CB9A50[];   // 0x0000000149CB9A50
extern char g_0000000149CB9AF0[];   // 0x0000000149CB9AF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001444AD680
int sub_00000001444AD680(Object_1444AD680* pArg1, unsigned char* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg4 * pArg1->n364 + nArg5;
    int nLocal2 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg3];
    int nLocal3 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg3];
    int nLocal4 = pArg1->n364 - nArg5 < nLocal2 ? pArg1->n364 - nArg5 : nLocal2;
    int nLocal5 = pArg1->n35C - nArg4 < nLocal3 ? pArg1->n35C - nArg4 : nLocal3;
    int nLocal6 = 8;
    for (int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
    {
        for (int nLocal8 = 0; nLocal8 < nLocal4; ++nLocal8)
        {
            nLocal6 = nLocal6 < pArg2[nLocal1 + nLocal7 * pArg1->n364 + nLocal8] ? nLocal6 : pArg2[nLocal1 + nLocal7 * pArg1->n364 + nLocal8];
        }
    }
    (void)(nLocal6 >= 0 && nLocal6 < 8 || (_wassert((wchar_t const*)g_0000000149CB9AF0, (wchar_t const*)g_0000000149CB9A50, 37), 0));
    return nLocal6;
}
