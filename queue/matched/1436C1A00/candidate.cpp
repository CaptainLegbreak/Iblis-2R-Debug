// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(void*);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall PFXImportCertStore(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall CertFindCertificateInStore(void*, int, int, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall CertCloseStore(void*, int);
extern "C" __declspec(dllimport) void* __stdcall CertOpenStore(int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall CryptStringToBinaryA(void*, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall CertFreeCertificateContext(void*);
struct Curl_easy;
struct Object_143686600;
struct Object_143686650;
struct Object_1436866A0;
struct Object_1436866A0_1;
struct Object_1436866A0_2;
struct Object_1436866A0_9;
struct Object_143694BA0;
struct Object_143695460_1;
struct Object_1436C0D80;
struct Object_1436C0DC0;
struct Object_1436C0E00;
struct Object_1436C0E00_2;
struct Object_1436C16C0;
struct Object_1436C17C0;
struct Object_1436C17C0_2;
struct Object_1436C17C0_3;
struct sub_140B31CA0_Funcs;
struct Object_1436C1A00;
struct Object_1436C1A00_1;
struct Object_1436C1A00_2;
struct Object_1436C1A00_3;
struct Object_1436C1A00_4;
struct Object_1436C1A00_5;
struct Object_1436C1A00_6;
struct Object_1436C1A00_7;
struct Object_1436C1A00_8;
struct Object_1436C1A00_9;
struct Object_1436C1A00_10;
struct Object_1436C1A00_11;
struct Object_1436C1A00_12;
struct Object_1436C1A00_13;
struct Object_1436C1A00_14;
struct Object_1436C1A00_15;
struct Object_1436C1A00_1
{
    long long _unk0x00[3];
};
struct Object_1436C1A00_3
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1436C1A00
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x80];
    void* p130;                         // 0x130
    char _unk0x138[0xC];
    int n144;                           // 0x144
    char _unk0x148[0xA8];
    long long a1F0[17];
    Object_1436C1A00_1 a278[2];
    Object_1436C1A00_3 a2A8[2];
    char _unk0x2D8[0x8];
    int n2E0;                           // 0x2E0
    char _unk0x2E4[0xC];
    void* p2F0;                         // 0x2F0
    char _unk0x2F8[0x18];
    void* p310;                         // 0x310
    char _unk0x318[0x20];
    unsigned char n338;                 // 0x338
    unsigned char n339;                 // 0x339
    char _unk0x33A[0x16];
    void* p350;                         // 0x350
    char _unk0x358[0x18];
    void* p370;                         // 0x370
    char _unk0x378[0x44];
    unsigned char n3BC;                 // 0x3BC
};
struct Object_1436C1A00_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* _unk0x10[5];
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
};
struct Object_1436C1A00_4
{
    Object_1436C1A00_7* p00;            // 0x00
    Object_1436C1A00_15* p08;           // 0x08
    char _unk0x10[0x48];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3];
    int n5C;                            // 0x5C
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    unsigned char n68;                  // 0x68
    unsigned char n69;                  // 0x69
    unsigned char n6A;                  // 0x6A
    unsigned char n6B;                  // 0x6B
};
struct Object_1436C1A00_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_1436C1A00_4* p08;            // 0x08
};
struct Object_1436C1A00_6
{
    char _unk0x00[0x590];
    void* p590;                         // 0x590
    char _unk0x598[0x28];
    Object_1436C1A00_8* p5C0;           // 0x5C0
    char _unk0x5C8[0xB];
    unsigned char n5D3;                 // 0x5D3
    char _unk0x5D4[0x34];
    unsigned long long n608;            // 0x608
    char _unk0x610[0x18];
    void* p628;                         // 0x628
    char _unk0x630[0x3];
    unsigned char n633;                 // 0x633
    char _unk0x634[0x1];
    unsigned char n635;                 // 0x635
    char _unk0x636[0x5D];
    unsigned char n693;                 // 0x693
};
struct Object_1436C1A00_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
};
struct Object_1436C1A00_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1436C1A00_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436C1A00_10
{
    unsigned int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_1436C1A00_11
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_1436C1A00_12
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    void* p80;                          // 0x80
};
struct Object_1436C1A00_13
{
    unsigned short n00;                 // 0x00
};
struct Object_1436C1A00_14
{
    int n00;                            // 0x00
};
struct Object_1436C1A00_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

extern char Curl_cmalloc[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char Curl_ccalloc[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
extern char g_0000000149AE1BCC[];   // 0x0000000149AE1BCC
extern char g_0000000149AE1BDC[];   // 0x0000000149AE1BDC
extern char g_0000000149AE1BE4[];   // 0x0000000149AE1BE4
extern char g_0000000149AE1FA0[];   // 0x0000000149AE1FA0
extern char g_0000000149AE2018[];   // 0x0000000149AE2018
extern char g_0000000149AE2030[];   // 0x0000000149AE2030
extern char g_0000000149AE2098[];   // 0x0000000149AE2098
extern char g_0000000149AE20D0[];   // 0x0000000149AE20D0
extern char g_0000000149AE2108[];   // 0x0000000149AE2108
extern char g_0000000149AE2148[];   // 0x0000000149AE2148
extern char g_0000000149AE2158[];   // 0x0000000149AE2158
extern char g_0000000149AE2198[];   // 0x0000000149AE2198
extern char g_0000000149AE21A8[];   // 0x0000000149AE21A8
extern char g_0000000149AE21D0[];   // 0x0000000149AE21D0
extern char g_0000000149AE2210[];   // 0x0000000149AE2210
extern char g_0000000149AE2250[];   // 0x0000000149AE2250
extern char g_0000000149AE2298[];   // 0x0000000149AE2298
extern char g_0000000149AE22D8[];   // 0x0000000149AE22D8
extern char g_0000000149AE2300[];   // 0x0000000149AE2300
extern char g_0000000149AE2330[];   // 0x0000000149AE2330
extern char g_0000000149AE2360[];   // 0x0000000149AE2360
extern char g_0000000149AE23A0[];   // 0x0000000149AE23A0
extern char g_0000000149AE23B0[];   // 0x0000000149AE23B0
extern char g_0000000149AE23C0[];   // 0x0000000149AE23C0
extern char g_0000000149AE23E0[];   // 0x0000000149AE23E0
extern char g_0000000149AE2408[];   // 0x0000000149AE2408
extern char g_0000000149AE2440[];   // 0x0000000149AE2440
extern char g_0000000149AE2470[];   // 0x0000000149AE2470
extern char g_0000000149AE24B0[];   // 0x0000000149AE24B0
extern sub_140B31CA0_Funcs* s_pSecFn;   // 0x000000014B07C1D0
char const* Curl_sspi_strerror(int, char*, unsigned long long);   // 0x00000001436676E0
int sub_0000000143686600(Object_143686600*);   // 0x0000000143686600
int sub_0000000143686650(Object_143686650*);   // 0x0000000143686650
unsigned char sub_00000001436866A0(Object_1436866A0_2*, Object_1436866A0*, Object_1436866A0_1*, Object_1436866A0_9*, int);   // 0x00000001436866A0
void Curl_infof(Curl_easy*, char const*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143695460(Object_143695460_1*, void*, void*, void*, void**);   // 0x0000000143695460
unsigned short curlx_uitous(unsigned int);   // 0x0000000143699CA0
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
void* curlx_win32_fopen(void*, void*);   // 0x00000001436BCF00
int sub_00000001436BD580(int, void*, void*);   // 0x00000001436BD580
void sub_00000001436C0D80(Object_1436C0D80*, int, void*, int);   // 0x00000001436C0D80
void sub_00000001436C0DC0(Object_1436C0DC0*, void*, int);   // 0x00000001436C0DC0
int sub_00000001436C0E00(Object_1436C0E00_2*, Object_143694BA0*, Object_1436C0E00*);   // 0x00000001436C0E00
int sub_00000001436C16C0(Object_1436C16C0*, char*);   // 0x00000001436C16C0
int sub_00000001436C17C0(void*, Object_1436C17C0*, Object_1436C17C0_3*, Object_1436C17C0_2*);   // 0x00000001436C17C0
bool curlx_verify_windows_version(int, int, int, int);   // 0x00000001436D3C10
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" int fclose(void*);
void* fread(void*, void*, void*, void*);   // 0x0000000143AE8760
int fseek(void*, int, int);   // 0x0000000143AE93C0
int ftell(void*);   // 0x0000000143AEA650

// 0x00000001436C1A00
int sub_00000001436C1A00(Object_1436C1A00_6* pArg1, Object_1436C1A00* pArg2, int nArg3)
{
    void* pLocal1 = (void*)0xFFFFFFFFFFFFFFFFULL;
    Object_1436C1A00_5* pLocal2 = (Object_1436C1A00_5*)(&pArg2->a278[nArg3]);
    long long aLocal3[1];
    *(long long*)((char*)&aLocal3 + 0) = 0;
    int nLocal4 = 0;
    Object_1436C1A00_10 tOut;
    Object_1436C1A00_2 tCred;
    void* pOldCred;
    void* pCertPath;
    Object_1436C1A00_14* pExtLen;
    void* pHost;
    void* pInDesc;
    pOldCred = 0;
    pHost = pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p130 : pArg2->pA8;
    do
    {
    } while (false);
    if (curlx_verify_windows_version(5, 1, 2, 1))
    {
        Curl_infof((Curl_easy*)pArg1, (char const*)g_0000000149AE1FA0);
    }
    pLocal2->p08->n6A = (pArg2->n3BC && !GetProcAddress(GetModuleHandleA(g_0000000149AE1BDC), g_0000000149AE2018) && curlx_verify_windows_version(6, 3, 2, 3)) == false ? 0 : 1;
    if (pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p350 : pArg2->p2F0)
    {
        if (curlx_verify_windows_version(6, 1, 2, 3))
        {
            pLocal2->p08->n6B = 1;
        }
        else
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2030);
            return 77;
        }
    }
    else
    {
        pLocal2->p08->n6B = 0;
    }
    pLocal2->p08->p00 = 0;
    if (pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? (int)pArg1->n693 : pArg1->n5D3)
    {
        sub_0000000143686600((Object_143686600*)pArg1);
        if (!sub_00000001436866A0((Object_1436866A0_2*)pArg1, (Object_1436866A0*)pArg2, (Object_1436866A0_1*)(&pOldCred), 0, nArg3))
        {
            pLocal2->p08->p00 = (Object_1436C1A00_7*)pOldCred;
            do
            {
            } while (false);
            ++pLocal2->p08->p00->n18;
            do
            {
            } while (false);
        }
        sub_0000000143686650((Object_143686650*)pArg1);
    }
    int nLocal6;
    if (!pLocal2->p08->p00)
    {
        memset(&tCred, 0, 80);
        tCred.n00 = 4;
        if (pArg2->n338)
        {
            if (pLocal2->p08->n6B)
            {
                tCred.n48 = 8;
            }
            else
            {
                tCred.n48 = 32;
            }
            if (pArg1->n633)
            {
                tCred.n48 |= 0x1800;
                do
                {
                } while (false);
            }
            else
            {
                if (pArg1->n635)
                {
                    tCred.n48 |= 0x1A00;
                    do
                    {
                    } while (false);
                }
                else
                {
                    tCred.n48 |= 512;
                    do
                    {
                    } while (false);
                }
            }
        }
        else
        {
            tCred.n48 = 0x1808;
            do
            {
            } while (false);
        }
        if (!pArg2->n339)
        {
            tCred.n48 |= 4;
            do
            {
            } while (false);
        }
        switch (pArg2->n2E0)
        {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
        {
            nLocal6 = sub_00000001436C0E00((Object_1436C0E00_2*)(&tCred), (Object_143694BA0*)pArg1, (Object_1436C0E00*)pArg2);
            if (nLocal6)
            {
                return nLocal6;
            }
            break;
        }
        case 3:
            tCred.n38 = 32;
            break;
        case 2:
            tCred.n38 = 8;
            break;
        default:
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2098);
            return 35;
        }
        if (pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? pArg2->p370 : pArg2->p310)
        {
            nLocal6 = sub_00000001436C16C0((Object_1436C16C0*)(&tCred), pArg2->n144 == 2 && pArg2->a2A8[pArg2->a1F0[1] == -1 ? 0 : 1].n00 != 2 ? (char*)pArg2->p370 : (char*)pArg2->p310);
            if (nLocal6)
            {
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE20D0);
                return nLocal6;
            }
        }
        if (pArg1->p590 || pArg1->p5C0)
        {
            int nLocal7 = 0;
            void* pLocal8 = 0;
            pCertPath = 0;
            void* pLocal9 = 0;
            void* pLocal10 = 0;
            void* pLocal11 = 0;
            Object_1436C1A00_9* pLocal12 = 0;
            unsigned char nLocal13 = (pArg1->p5C0 ? 1 : 0) == false ? 0 : 1;
            void* pLocal14 = 0;
            if (nLocal13)
            {
                pLocal11 = pArg1->p5C0->p00;
                pLocal12 = (Object_1436C1A00_9*)pArg1->p5C0->p08;
            }
            else
            {
                pLocal14 = pArg1->p590;
                if (!pLocal14)
                {
                    return 27;
                }
                nLocal6 = sub_00000001436C17C0(pLocal14, (Object_1436C17C0*)(&nLocal7), (Object_1436C17C0_3*)(&pLocal8), (Object_1436C17C0_2*)(&pCertPath));
                if (nLocal6 && (char)((unsigned char*)pArg1->p590)[0])
                {
                    pLocal10 = curlx_win32_fopen(pArg1->p590, g_0000000149AE1BCC);
                }
                if (nLocal6 && !pLocal10)
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2108, pArg1->p590);
                    do
                    {
                        pLocal14 = 0;
                    } while (false);
                    return nLocal6;
                }
            }
            if ((pLocal10 || nLocal13) && pArg1->n608 && !sub_000000014369FAA0(pArg1->n608, (unsigned long long)g_0000000149AE1BE4))
            {
                sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2158, nLocal13 ? (void*)g_0000000149AE2148 : (void*)pArg1->p590);
                do
                {
                    pLocal14 = 0;
                } while (false);
                return 58;
            }
            if (pLocal10 || nLocal13)
            {
                unsigned long long nLocal15 = 0;
                int nLocal16 = 0;
                void* pLocal17 = nLocal13 ? (void*)g_0000000149AE2198 : (void*)pArg1->p590;
                do
                {
                    pLocal14 = 0;
                } while (false);
                if (pLocal10)
                {
                    int nLocal18 = 0;
                    unsigned char nLocal19 = (!fseek(pLocal10, 0, 2)) == false ? 0 : 1;
                    if (nLocal19)
                    {
                        nLocal18 = ftell(pLocal10);
                    }
                    if (nLocal18 < 0)
                    {
                        nLocal19 = 0;
                    }
                    else
                    {
                        pLocal12 = (Object_1436C1A00_9*)(long long)nLocal18;
                    }
                    if (nLocal19)
                    {
                        nLocal19 = (!fseek(pLocal10, 0, 0)) == false ? 0 : 1;
                    }
                    if (nLocal19)
                    {
                        pLocal11 = ((void* (*)(void*))((void*)(*(long long*)Curl_cmalloc)))(&pLocal12->n01);
                    }
                    if (!pLocal11 || (int)(long long)fread(pLocal11, pLocal12, (void*)1, pLocal10) != 1)
                    {
                        nLocal19 = 0;
                    }
                    fclose(pLocal10);
                    if (!nLocal19)
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE21A8, pArg1->p590);
                        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal11);
                        return 58;
                    }
                }
                Object_1436C1A00_10 tLocal20;
                tLocal20.p08 = pLocal11;
                tLocal20.n00 = *(int*)((char*)&pLocal12 + 0);
                if (pArg1->p628)
                {
                    nLocal15 = strlen((const char*)pArg1->p628);
                }
                void* pLocal21 = ((void* (*)(void*))((void*)(*(long long*)Curl_cmalloc)))((void*)(nLocal15 * 2 + 2));
                if (pLocal21)
                {
                    if (nLocal15 > 0)
                    {
                        nLocal16 = MultiByteToWideChar(0xFDE9, 8, pArg1->p628, *(int*)((char*)&nLocal15 + 0), pLocal21, (int)(nLocal15 + 1));
                    }
                    if (nLocal16 >= 0 && nLocal16 <= *(int*)((char*)&nLocal15 + 0))
                    {
                        ((unsigned short*)pLocal21)[nLocal16] = 0;
                    }
                    else
                    {
                        ((unsigned short*)pLocal21)[0] = 0;
                    }
                    pLocal9 = PFXImportCertStore(&tLocal20, pLocal21, 0);
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal21);
                }
                if (!nLocal13)
                {
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal11);
                }
                if (!pLocal9)
                {
                    int nLocal22 = GetLastError();
                    if (nLocal22 == 86)
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE21D0, pLocal17);
                    }
                    else
                    {
                        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2210, pLocal17, nLocal22);
                    }
                    return 58;
                }
                aLocal3[0] = (long long)CertFindCertificateInStore(pLocal9, 0x10001, 0, 0, 0, 0);
                if (!aLocal3[0])
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2250, pLocal17, GetLastError());
                    CertCloseStore(pLocal9, 0);
                    return 58;
                }
                tCred.n04 = 1;
                tCred.p08 = aLocal3;
            }
            else
            {
                pLocal9 = CertOpenStore(9, 0, 0, nLocal7 | 0x4000, pLocal8);
                if (!pLocal9)
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2298, nLocal7, pLocal8, GetLastError());
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal8);
                    do
                    {
                        pLocal14 = 0;
                    } while (false);
                    return 58;
                }
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal8);
                Object_1436C1A00_11 tLocal23;
                char aLocal24[32];
                tLocal23.p08 = aLocal24;
                tLocal23.n00 = 20;
                if (!CryptStringToBinaryA(pCertPath, 40, 4, aLocal24, &tLocal23, 0, 0))
                {
                    do
                    {
                        pLocal14 = 0;
                    } while (false);
                    CertCloseStore(pLocal9, 0);
                    return 58;
                }
                aLocal3[0] = (long long)CertFindCertificateInStore(pLocal9, 0x10001, 0, 0x10000, &tLocal23, 0);
                do
                {
                    pLocal14 = 0;
                } while (false);
                if (aLocal3[0])
                {
                    tCred.n04 = 1;
                    tCred.p08 = aLocal3;
                }
                else
                {
                    CertCloseStore(pLocal9, 0);
                    return 58;
                }
            }
            CertCloseStore(pLocal9, 0);
        }
        pLocal2->p08->p00 = (Object_1436C1A00_7*)((void* (*)(int, int))((void*)(*(long long*)Curl_ccalloc)))(1, 32);
        if (!pLocal2->p08->p00)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE22D8);
            if (aLocal3[0])
            {
                CertFreeCertificateContext((void*)aLocal3[0]);
            }
            return 27;
        }
        pLocal2->p08->p00->n18 = 1;
        nLocal4 = ((int (*)(int, void*, int, int, void*, void*, void*, void*, void*))((Object_1436C1A00_12*)s_pSecFn)->p18)(0, g_0000000149AE2300, 2, 0, &tCred, 0, 0, &pLocal2->p08->p00->n00, &pLocal2->p08->p00->n10);
        if (aLocal3[0])
        {
            CertFreeCertificateContext((void*)aLocal3[0]);
        }
        if (nLocal4)
        {
            char aLocal25[256];
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2330, (void*)Curl_sspi_strerror(nLocal4, (char*)aLocal25, 256));
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2->p08->p00);
                pLocal2->p08->p00 = 0;
            } while (false);
            switch (nLocal4)
            {
            case -2146893056:
                return 27;
            case -2146893052:
            case -2146893051:
            case -2146893050:
            case -2146893043:
            case -2146893042:
            default:
                return 35;
            }
        }
    }
    int nLocal26;
    if (sub_00000001436BD580(2, pHost, &nLocal26))
    {
        Curl_infof((Curl_easy*)pArg1, (char const*)g_0000000149AE2360);
    }
    Object_1436C1A00_10 tLocal31;
    Object_1436C1A00_11 tLocal32;
    if (pLocal2->p08->n6A)
    {
        int nLocal27 = 0;
        int nLocal28 = 0;
        pExtLen = 0;
        Object_1436C1A00_13* pLocal29 = 0;
        unsigned char aLocal30[128];
        pExtLen = (Object_1436C1A00_14*)(&aLocal30[nLocal27]);
        nLocal27 = (int)((long long)nLocal27 + 4);
        *(int*)&aLocal30[nLocal27] = 2;
        nLocal27 = (int)((long long)nLocal27 + 4);
        pLocal29 = (Object_1436C1A00_13*)(&aLocal30[nLocal27]);
        nLocal27 = (int)((long long)nLocal27 + 2);
        nLocal28 = nLocal27;
        aLocal30[nLocal27] = 8;
        ++nLocal27;
        memcpy(&aLocal30[nLocal27], g_0000000149AE23A0, 8);
        nLocal27 += 8;
        Curl_infof((Curl_easy*)pArg1, (char const*)g_0000000149AE23C0, g_0000000149AE23B0);
        pLocal29->n00 = curlx_uitous(nLocal27 - nLocal28);
        pExtLen->n00 = (int)((unsigned long long)(unsigned int)pLocal29->n00 + 6);
        sub_00000001436C0D80((Object_1436C0D80*)&tLocal31, 18, aLocal30, nLocal27);
        sub_00000001436C0DC0((Object_1436C0DC0*)&tLocal32, &tLocal31, 1);
    }
    else
    {
        sub_00000001436C0D80((Object_1436C0D80*)&tLocal31, 0, 0, 0);
        sub_00000001436C0DC0((Object_1436C0DC0*)&tLocal32, &tLocal31, 1);
    }
    sub_00000001436C0D80((Object_1436C0D80*)(&tOut), 0, 0, 0);
    Object_1436C1A00_11 tLocal33;
    sub_00000001436C0DC0((Object_1436C0DC0*)&tLocal33, &tOut, 1);
    pLocal2->p08->n5C = 0x811C;
    pLocal2->p08->p08 = (Object_1436C1A00_15*)((void* (*)(int, int))((void*)(*(long long*)Curl_ccalloc)))(1, 24);
    if (!pLocal2->p08->p08)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE23E0);
        return 27;
    }
    void* pLocal34 = pHost;
    if (!pLocal34)
    {
        return 27;
    }
    if (pLocal2->p08->n6A)
    {
        pInDesc = &tLocal32;
    }
    else
    {
        pInDesc = 0;
    }
    nLocal4 = ((int (*)(void*, int, void*, int, int, int, void*, int, void*, void*, void*, void*))((Object_1436C1A00_12*)s_pSecFn)->p30)(&pLocal2->p08->p00->n00, 0, pLocal34, pLocal2->p08->n5C, 0, 0, pInDesc, 0, &pLocal2->p08->p08->n00, &tLocal33, &pLocal2->p08->n60, &pLocal2->p08->p08->n10);
    do
    {
        pLocal34 = 0;
    } while (false);
    if (nLocal4 != 0x90312)
    {
        do
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2->p08->p08);
            pLocal2->p08->p08 = 0;
        } while (false);
        char aLocal35[256];
        switch (nLocal4)
        {
        case -2146893056:
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2408, (void*)Curl_sspi_strerror(nLocal4, (char*)aLocal35, 256));
            return 27;
        case -2146893022:
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2440, (void*)Curl_sspi_strerror(nLocal4, (char*)aLocal35, 256));
            return 60;
        }
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE2470, (void*)Curl_sspi_strerror(nLocal4, (char*)aLocal35, 256));
        return 35;
    }
    do
    {
    } while (false);
    nLocal6 = sub_0000000143695460((Object_143695460_1*)pArg1, (void*)pArg2->a1F0[nArg3], tOut.p08, (void*)(unsigned long long)tOut.n00, &pLocal1);
    ((void (*)(void*))((Object_1436C1A00_12*)s_pSecFn)->p80)(tOut.p08);
    if (nLocal6 || (void*)(unsigned long long)tOut.n00 != pLocal1)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE24B0, pLocal1, tOut.n00);
        return 35;
    }
    do
    {
    } while (false);
    pLocal2->p08->n64 = 0;
    pLocal2->p08->n68 = 0;
    pLocal2->p08->n69 = 0;
    pLocal2->p08->n58 = 0;
    pLocal2->n04 = 1;
    return 0;
}
