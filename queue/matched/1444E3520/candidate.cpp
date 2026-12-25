// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444CCF40_1;
struct Object_1444E3520;
struct Object_1444E3520_1;
struct Object_1444E3520_2;
struct Object_1444E3520_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1444E3520_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x472F];
    Object_1444CCF40_1* p2D540;             // 0x2D540
    char _unk0x2D548[0x8];
    void* p2D550;                           // 0x2D550
    char _unk0x2D558[0x8492C];
    int nB1E84;                             // 0xB1E84
    char _unk0xB1E88[0x258];
    void* apB20E0[1];                       // 0xB20E0
    char _unk0xB20E8[0xC0];
    int nB21A8;                             // 0xB21A8
};
struct Object_1444E3520
{
    char _unk0x00[0x358];
    int n358;                               // 0x358
    char _unk0x35C[0x4];
    int n360;                               // 0x360
};

extern char g_0000000149CBDA50[];   // 0x0000000149CBDA50
extern char g_0000000149CBDAE8[];   // 0x0000000149CBDAE8
extern char g_0000000149CBDB10[];   // 0x0000000149CBDB10
extern char g_0000000149CBDBA8[];   // 0x0000000149CBDBA8
void sub_00000001401FA900();   // 0x00000001401FA900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_00000001444CCF40(Object_1444CCF40_1*, int);   // 0x00000001444CCF40
int sub_00000001444CD030(void*);   // 0x00000001444CD030
void* sub_00000001444E37A0(void*, char);   // 0x00000001444E37A0
void sub_00000001444E4380(void*, void*, void*, void*, void*);   // 0x00000001444E4380
void sub_00000001444E47F0(void*);   // 0x00000001444E47F0

// 0x00000001444E3520
void sub_00000001444E3520(Object_1444E3520_1* pArg1)
{
    Object_1444E3520* pLocal1 = (Object_1444E3520*)(&pArg1->n28E10);
    int nLocal2 = sub_00000001444CD030(pArg1->p2D540);
    void* pLocal3 = sub_00000001444E37A0(pArg1, 2);
    (void)(pLocal3 || (_wassert((wchar_t const*)g_0000000149CBDAE8, (wchar_t const*)g_0000000149CBDA50, 369), 0));
    if (nLocal2 <= pArg1->nB1E84)
        return;
    if (nLocal2 > 25)
        nLocal2 = 25;
    pArg1->nB21A8 = nLocal2;
    int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        void** pLocal5 = &pArg1->apB20E0[nLocal4];
        memset(*pLocal5, 0, (long long)(pLocal1->n358 * pLocal1->n360) * 32);
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        void* pLocal6 = &pArg1->apB20E0[nLocal4];
        Object_1444E3520_2* pLocal7 = (Object_1444E3520_2*)sub_00000001444CCF40(pArg1->p2D540, nLocal4);
        (void)(pLocal7 || (_wassert((wchar_t const*)g_0000000149CBDBA8, (wchar_t const*)g_0000000149CBDB10, 392), 0));
        sub_00000001444E4380(pArg1, pLocal6, &pLocal7->n00, pLocal3, pArg1->p2D550);
    }
    sub_00000001401FA900();
    sub_00000001444E47F0(pArg1);
}
