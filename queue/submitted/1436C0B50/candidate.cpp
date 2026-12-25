// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_1436C0B50)(void*, int, void*);
struct Object_143694BA0;
struct Object_1436C0B50;
struct Object_1436C0B50_1;
struct Object_1436C0B50_2;
struct Object_1436C0B50_3;
struct Object_1436C0B50_4;
struct Object_1436C0B50_5;
struct Object_1436C0B50_6;
struct Object_1436C0B50_7;
struct sub_140B31CA0_Funcs;
struct Object_1436C0B50_7
{
    unsigned long long n00;                 // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;                 // 0x10
    char _unk0x18[0xA8];
};
struct Object_1436C0B50_6
{
    void* _unk0x00[36];
};
struct Object_1436C0B50_5
{
    char _unk0x00[0x100];
};
struct Object_1436C0B50_4
{
    char _unk0x00[0x8];
    Object_1436C0B50_3* p08;                // 0x08
};
struct Object_1436C0B50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1436C0B50_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_1436C0B50
{
    char _unk0x00[0x8];
    Object_1436C0B50_4* p08;                // 0x08
    char _unk0x10[0x8];
};
struct Object_1436C0B50_1
{
    char _unk0x00[0x278];
    Object_1436C0B50 at278[1];              // 0x278
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x58];
    Fn_1436C0B50 p58;                       // 0x58
};

extern char g_0000000149AE2E40[];   // 0x0000000149AE2E40
extern char g_0000000149AE2E78[];   // 0x0000000149AE2E78
extern char g_0000000149AE2EB8[];   // 0x0000000149AE2EB8
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void* sub_00000001436676E0(int, void*, void*);   // 0x00000001436676E0
int sub_00000001436870C0(void*, void*, void*, void*);   // 0x00000001436870C0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436E2C60(void*, void*, void*);   // 0x00000001436E2C60
extern "C" __declspec(dllimport) void CertFreeCertificateContext(void*);

// 0x00000001436C0B50
int sub_00000001436C0B50(Object_143694BA0* pArg1, Object_1436C0B50_1* pArg2, int nArg3, void* pArg4)
{
    Object_1436C0B50* pLocal1 = &pArg2->at278[nArg3];
    Object_1436C0B50_2* pLocal2 = nullptr;
    int nLocal3 = 90;
    if (!pArg4)
        return 0;
    do
    {
        int nLocal4 = g_000000014B07C1D0->p58(&pLocal1->p08->p08->n00, 83, &pLocal2);
        if (nLocal4 != 0 || !pLocal2)
        {
            Object_1436C0B50_5 tLocal5;
            sub_0000000143694BA0(pArg1, g_0000000149AE2E40, sub_00000001436676E0(nLocal4, &tLocal5, (void*)256));
            break;
        }
        if (!(pLocal2->n00 & 1) || pLocal2->n10 <= 0)
            break;
        long long nLocal6 = pLocal2->n08;
        unsigned int nLocal7 = pLocal2->n10;
        Object_1436C0B50_6 tLocal8;
        memset(&tLocal8, 0, 480);
        if (sub_00000001436E2C60(&tLocal8, (void*)nLocal6, (void*)(nLocal6 + (unsigned long long)nLocal7)))
            break;
        Object_1436C0B50_7 tLocal9;
        Object_1436C0B50_7* pLocal10 = &tLocal9;
        if (pLocal10->n00 == 0 || pLocal10->n10 <= pLocal10->n00)
        {
            sub_0000000143694BA0(pArg1, g_0000000149AE2E78);
            break;
        }
        nLocal3 = sub_00000001436870C0(pArg1, pArg4, (void*)pLocal10->n00, (void*)(pLocal10->n10 - pLocal10->n00));
        if (nLocal3 != 0)
            sub_0000000143694BA0(pArg1, g_0000000149AE2EB8);
    } while (0);
    if (pLocal2)
        CertFreeCertificateContext(pLocal2);
    return nLocal3;
}
