// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


__declspec(dllimport) void* __stdcall CertOpenStore(int, int, int, int, void*);
__declspec(dllimport) int __stdcall GetLastError();
__declspec(dllimport) int __stdcall CertCreateCertificateChainEngine(void*, void*);
__declspec(dllimport) int __stdcall CertGetCertificateChain(void*, void*, int, void*, void*, int, void*, void*);
__declspec(dllimport) void __stdcall CertFreeCertificateChainEngine(void*);
__declspec(dllimport) void __stdcall CertCloseStore(void*, int);
__declspec(dllimport) void __stdcall CertFreeCertificateChain(void*);
__declspec(dllimport) void __stdcall CertFreeCertificateContext(void*);
typedef struct Object_143667620_1 Object_143667620_1;
typedef struct Object_143694BA0 Object_143694BA0;
typedef struct sub_140B31CA0_Funcs sub_140B31CA0_Funcs;
typedef struct Object_1436E1220 Object_1436E1220;
typedef struct Object_1436E1220_1 Object_1436E1220_1;
typedef struct Object_1436E1220_2 Object_1436E1220_2;
typedef struct Object_1436E1220_3 Object_1436E1220_3;
typedef struct Object_1436E1220_4 Object_1436E1220_4;
typedef struct Object_1436E1220_5 Object_1436E1220_5;
typedef struct Object_1436E1220_6 Object_1436E1220_6;
typedef struct Object_1436E1220_7 Object_1436E1220_7;
typedef struct Object_1436E1220_8 Object_1436E1220_8;
typedef struct Object_1436E1220_9 Object_1436E1220_9;
typedef struct Object_1436E1220_10 Object_1436E1220_10;
typedef struct Object_1436E1220_11 Object_1436E1220_11;
typedef struct Object_1436E1220_12 Object_1436E1220_12;
typedef struct Object_1436E1220_13 Object_1436E1220_13;
typedef struct Object_1436E1220_14 Object_1436E1220_14;
typedef struct Object_1436E1220_15 Object_1436E1220_15;
struct Object_1436E1220_1
{
    long long _unk0x00[3];
};
struct Object_1436E1220_2
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1436E1220
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x80];
    void* p130;                         // 0x130
    char _unk0x138[0xC];
    int n144;                           // 0x144
    char _unk0x148[0xA8];
    long long a1F0[17];
    Object_1436E1220_1 a278[2];
    Object_1436E1220_2 a2A8[3];
    void* p2F0;                         // 0x2F0
    char _unk0x2F8[0x41];
    unsigned char n339;                 // 0x339
    char _unk0x33A[0x16];
    void* p350;                         // 0x350
    char _unk0x358[0x41];
    unsigned char n399;                 // 0x399
};
struct Object_1436E1220_3
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_1436E1220_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E1220_5
{
    char _unk0x00[0x8];
    Object_1436E1220_4* p08;            // 0x08
    char _unk0x10[0x5B];
    unsigned char n6B;                  // 0x6B
};
struct Object_1436E1220_6
{
    char _unk0x00[0x8];
    Object_1436E1220_5* p08;            // 0x08
};
struct Object_1436E1220_7
{
    void* _unk0x00[32];
};
struct Object_1436E1220_8
{
    long long _unk0x00[32];
};
struct Object_1436E1220_9
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[3];
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[7];
    void* p60;                          // 0x60
    void* _unk0x68[1];
};
struct Object_1436E1220_10
{
    long long _unk0x00[32];
};
struct Object_1436E1220_11
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1436E1220_12
{
    char _unk0x00[0x633];
    unsigned char n633;                 // 0x633
    char _unk0x634[0x1];
    unsigned char n635;                 // 0x635
};
struct Object_1436E1220_13
{
    long long _unk0x00[32];
};
struct Object_1436E1220_14
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1436E1220_15
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_0000000149AE5250[];   // 0x0000000149AE5250
extern char g_0000000149AE5290[];   // 0x0000000149AE5290
extern char g_0000000149AE52F8[];   // 0x0000000149AE52F8
extern char g_0000000149AE5330[];   // 0x0000000149AE5330
extern char g_0000000149AE5368[];   // 0x0000000149AE5368
extern char g_0000000149AE53A0[];   // 0x0000000149AE53A0
extern char g_0000000149AE53F0[];   // 0x0000000149AE53F0
extern char g_0000000149AE5440[];   // 0x0000000149AE5440
extern char g_0000000149AE5490[];   // 0x0000000149AE5490
extern char g_0000000149AE54E0[];   // 0x0000000149AE54E0
extern char g_0000000149AE5538[];   // 0x0000000149AE5538
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void* sub_0000000143667620(int, Object_143667620_1*, void*);   // 0x0000000143667620
void* sub_00000001436676E0(int, void*, void*);   // 0x00000001436676E0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
bool sub_00000001436D3C10(int, int, int, int);   // 0x00000001436D3C10
int sub_00000001436E19E0(void*, void*, void*);   // 0x00000001436E19E0
int sub_00000001436E24D0(void*, void*, void*);   // 0x00000001436E24D0
void* memset(void*, int, unsigned long long);

// 0x00000001436E1220
int sub_00000001436E1220(Object_1436E1220_12* pArg1, Object_1436E1220* pArg2, int nArg3)
{
    Object_1436E1220_6* pLocal2 = (Object_1436E1220_6*)(&pArg2->a278[nArg3]);
    int nLocal1 = 0;
    Object_1436E1220_11* pLocal3 = 0;
    Object_1436E1220_14* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    void* pLocal7 = pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p130 : pArg2->pA8;
    int nLocal8 = ((int (*)(void*, int, void*))((Object_1436E1220_3*)g_000000014B07C1D0)->p58)(&pLocal2->p08->p08->n00, 83, &pLocal3);
    if (nLocal8 || pLocal3 == 0)
    {
        Object_1436E1220_7 tLocal9;
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5250, sub_00000001436676E0(nLocal8, &tLocal9, (void*)256));
        nLocal1 = 60;
    }
    Object_1436E1220_9 tLocal11;
    if (nLocal1 == 0 && (pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p350 : pArg2->p2F0) && pLocal2->p08->n6B)
    {
        if (sub_00000001436D3C10(6, 1, 2, 0))
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5290);
            nLocal1 = 77;
        }
        else
        {
            pLocal6 = CertOpenStore(2, 0, 0, 0x2000, 0);
            if (pLocal6 == 0)
            {
                Object_1436E1220_8 tLocal10;
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE52F8, sub_0000000143667620(GetLastError(), (Object_143667620_1*)(&tLocal10), (void*)256));
                nLocal1 = 77;
            }
            else
            {
                nLocal1 = sub_00000001436E19E0(pLocal6, pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p350 : pArg2->p2F0, pArg1);
            }
        }
        if (nLocal1 == 0)
        {
            memset(&tLocal11.n20, 0, 80);
            tLocal11.n20 = 80;
            tLocal11.p60 = pLocal6;
            int nLocal12 = CertCreateCertificateChainEngine(&tLocal11.n20, &pLocal5);
            if (nLocal12 == 0)
            {
                Object_1436E1220_10 tLocal13;
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5330, sub_0000000143667620(GetLastError(), (Object_143667620_1*)(&tLocal13), (void*)256));
                nLocal1 = 77;
            }
        }
    }
    if (nLocal1 == 0)
    {
        memset(&tLocal11, 0, 32);
        tLocal11.n00 = 32;
        if (CertGetCertificateChain(pLocal5, pLocal3, 0, pLocal3->p20, &tLocal11, pArg1->n633 ? 0 : 0x20000000, 0, &pLocal4) == 0)
        {
            Object_1436E1220_13 tLocal14;
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5368, sub_0000000143667620(GetLastError(), (Object_143667620_1*)(&tLocal14), (void*)256));
            pLocal4 = 0;
            nLocal1 = 60;
        }
        if (nLocal1 == 0)
        {
            Object_1436E1220_15* pLocal15 = (Object_1436E1220_15*)((long long*)pLocal4->p10)[0];
            int nLocal16 = -3;
            nLocal16 &= pLocal15->n04;
            if (pArg1->n635)
            {
                nLocal16 &= 0xFEFFFFBF;
            }
            if (nLocal16)
            {
                if (nLocal16 & 4)
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE53A0);
                }
                else
                {
                    if (nLocal16 & 0x10000)
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE53F0);
                    }
                    else
                    {
                        if (nLocal16 & 32)
                        {
                            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5440);
                        }
                        else
                        {
                            if (nLocal16 & 1)
                            {
                                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5490);
                            }
                            else
                            {
                                if (nLocal16 & 64)
                                {
                                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE54E0);
                                }
                                else
                                {
                                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE5538, nLocal16);
                                }
                            }
                        }
                    }
                }
                nLocal1 = 60;
            }
        }
    }
    if (nLocal1 == 0 && (pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->n399 : pArg2->n339))
    {
        nLocal1 = sub_00000001436E24D0(pArg1, pLocal3, pLocal7);
    }
    if (pLocal5)
    {
        CertFreeCertificateChainEngine(pLocal5);
    }
    if (pLocal6)
    {
        CertCloseStore(pLocal6, 0);
    }
    if (pLocal4)
    {
        CertFreeCertificateChain(pLocal4);
    }
    if (pLocal3)
    {
        CertFreeCertificateContext(pLocal3);
    }
    return nLocal1;
}
