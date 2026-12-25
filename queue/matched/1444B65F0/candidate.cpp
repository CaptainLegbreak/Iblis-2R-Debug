// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444B65F0;
struct Object_1444B65F0_1;
struct Object_1444B65F0_2;
struct Object_1444B65F0_3;
struct Object_1444B65F0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x43];
};
struct Object_1444B65F0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_1444B65F0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_1444B65F0
{
    char _unk0x00[0x368];
    int n368;                               // 0x368
    char _unk0x36C[0x64];
    Object_1444B65F0_3* p3D0;               // 0x3D0
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000149CBA300[];   // 0x0000000149CBA300
extern char g_0000000149CBA3A0[];   // 0x0000000149CBA3A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444B64E0(void*, int, int, int, int, int, unsigned char, void*);   // 0x00000001444B64E0

// 0x00000001444B65F0
void sub_00000001444B65F0(Object_1444B65F0_1* pArg1, Object_1444B65F0_2* pArg2, Object_1444B65F0_3** pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_1444B65F0* pLocal1 = (Object_1444B65F0*)(&pArg1->n28E10);
    int nLocal2 = pLocal1->n368;
    int nLocal3 = pArg2->n04 - nArg4;
    int nLocal4 = pArg2->n0C - nArg5;
    Object_1444B65F0_3* pLocal5 = &(&pLocal1->p3D0[nArg4 * nLocal2])[nArg5];
    int nLocal6 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg6];
    int nLocal7 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg6];
    (void)(nLocal3 > 0 && nLocal4 > 0 || (_wassert((wchar_t const*)g_0000000149CBA3A0, (wchar_t const*)g_0000000149CBA300, 0x688), 0));
    if (nLocal4 >= 8 && nLocal3 >= 8)
    {
        for (int nLocal8 = 0; nLocal8 < 8; nLocal8 += nLocal6)
        {
            for (int nLocal9 = 0; nLocal9 < 8; nLocal9 += nLocal7)
            {
                int nLocal10 = nLocal8 * nLocal2 + nLocal9;
                pArg3[nLocal10] = &pLocal5[nLocal10];
                pArg3[nLocal10]->n00 = nArg6;
            }
        }
        return;
    }
    sub_00000001444B64E0(pLocal5, nLocal2, nLocal6, nLocal7, nLocal3, nLocal4, nArg6, pArg3);
}
