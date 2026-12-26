// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall CertGetNameStringW(void*, int, int, void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143829550;
struct Object_143829550_1;
struct Object_143829550_2;
struct Object_143829550_3;
struct Object_143829550_4;
struct Object_143829550_5;
struct Object_143829550_6;
struct Object_143829550_7;
struct Object_143829550_8;
struct Object_143829550_9;
struct Object_143829550_10;
struct Object_143829550_11;
struct Object_143829550
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
};
struct Object_143829550_1
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    int n18;                            // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
    void* p38;                          // 0x38
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
    void* _unk0x50[1];
};
struct Object_143829550_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_143829550_3
{
    void* _unk0x00[3];
};
struct Object_143829550_4
{
    void* _unk0x00[2];
};
struct Object_143829550_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_143829550_6
{
    char _unk0x00[0x38];
    Object_143829550_5* p38;            // 0x38
};
struct Object_143829550_7
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_143829550_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned int n10;                   // 0x10
};
struct Object_143829550_9
{
    char _unk0x00[0x8];
    Object_143829550_8* p08;            // 0x08
};
struct Thumbprint_143829550
{
    unsigned char a00[24];              // 0x00
};
struct Object_143829550_10
{
    char a00[24];
};
struct Object_143829550_11
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000143829ED0(void*, void*);   // 0x0000000143829ED0
void sub_0000000143829FB0(void*, void*);   // 0x0000000143829FB0
void* sub_0000000143829FF0(void*, void*);   // 0x0000000143829FF0
void* sub_000000014382A040(void*, unsigned long long);   // 0x000000014382A040
void* sub_000000014382A200(void*, void*, void*);   // 0x000000014382A200
void sub_000000014382A560(void*);   // 0x000000014382A560
void sub_000000014382A5A0(void*);   // 0x000000014382A5A0
void sub_000000014382A5D0(void*);   // 0x000000014382A5D0
void* sub_000000014382B1B0(void*);   // 0x000000014382B1B0
void* sub_000000014382B1D0(void*);   // 0x000000014382B1D0
void sub_000000014382B1F0(void*, void*, void*);   // 0x000000014382B1F0
int sub_0000000143B642DC(void*, void*, void*);   // 0x0000000143B642DC
// iblis: differs the result is used here
void* sub_0000000143B642E2(void*, int, int, int);   // 0x0000000143B642E2
void* sub_0000000143B642E8(void*);   // 0x0000000143B642E8

// 0x0000000143829550
bool sub_0000000143829550(void* pArg1)
{
    // the hashes of the two certificates that are accepted
    Thumbprint_143829550 aThumbprints[] =
    {
        { { 0xDD, 0xFB, 0x16, 0xCD, 0x49, 0x31, 0xC9, 0x73, 0xA2, 0x03, 0x7D, 0x3F, 0xC8, 0x3A, 0x4D, 0x7D, 0x77, 0x5D, 0x05, 0xE4 } },
        { { 0x05, 0x63, 0xB8, 0x63, 0x0D, 0x62, 0xD7, 0x5A, 0xBB, 0xC8, 0xAB, 0x1E, 0x4B, 0xDF, 0xB5, 0xA8, 0x99, 0xB2, 0x4D, 0x43 } },
    };
    Object_143829550 tLocal2;
    tLocal2.n00 = 32;
    __stosb((unsigned char*)(&tLocal2.p08), 0, 24);
    tLocal2.p08 = pArg1;
    Object_143829550_1 tLocal3;
    tLocal3.n00 = 88;
    __stosb((unsigned char*)(&tLocal3.n08), 0, 80);
    tLocal3.n18 = 2;
    tLocal3.n20 = 1;
    tLocal3.p28 = &tLocal2;
    tLocal3.n30 = 1;
    tLocal3.n48 = 0x2000;
    Object_143829550_2 tLocal4;
    tLocal4.n00 = 0xAAC56B;
    tLocal4.n04 = 0xCD44;
    tLocal4.n06 = 0x11D0;
    tLocal4.n08 = 140;
    tLocal4.n09 = 194;
    tLocal4.n0A = 0;
    tLocal4.n0B = 192;
    tLocal4.n0C = 79;
    tLocal4.n0D = 194;
    tLocal4.n0E = 149;
    tLocal4.n0F = 238;
    int nLocal5 = sub_0000000143B642DC((void*)0xFFFFFFFFFFFFFFFFULL, &tLocal4, &tLocal3);
    if (nLocal5)
    {
        return false;
    }
    Object_143829550_3 tLocal6;
    Object_143829550_4 tLocal7;
    sub_0000000143829FB0(&tLocal6, sub_000000014382A200(&tLocal7, &tLocal3, &tLocal4));
    void* pLocal8 = sub_0000000143B642E8(tLocal3.p38);
    if (!pLocal8)
    {
        unsigned char nLocal9 = 0;
        sub_000000014382A560(&tLocal6);
        return *(bool*)&nLocal9;
    }
    Object_143829550_6* pLocal10 = (Object_143829550_6*)sub_0000000143B642E2(pLocal8, 0, 0, 0);
    if (!pLocal10)
    {
        unsigned char nLocal11 = 0;
        sub_000000014382A560(&tLocal6);
        return *(bool*)&nLocal11;
    }
    unsigned int nLocal12 = 0;
    for (; nLocal12 != pLocal10->p38->n0C; ++nLocal12)
    {
        Object_143829550_7* pLocal13 = (Object_143829550_7*)((long long*)pLocal10->p38->p10)[nLocal12];
        if (pLocal13->n04)
        {
            continue;
        }
        if (!pLocal13->n0C)
        {
            continue;
        }
        Object_143829550_9* pLocal14 = (Object_143829550_9*)((long long*)pLocal13->p10)[(unsigned int)(pLocal13->n0C - 1)];
        Object_143829550_11* pLocal15 = (Object_143829550_11*)((long long*)pLocal13->p10)[0];
        Object_143829550_10 tLocal16;
        sub_000000014382B1F0(&tLocal16, (void*)(*(long long*)((char*)(&pLocal14->p08->n00) + 8)), (void*)(unsigned long long)pLocal14->p08->n10);
        if (!sub_0000000143829ED0(aThumbprints, &tLocal16))
        {
            unsigned char nLocal17 = 0;
            sub_000000014382A560(&tLocal6);
            return *(bool*)&nLocal17;
        }
        unsigned int nLocal18 = CertGetNameStringW(pLocal15->p08, 3, 0, (void*)"2.5.4.10", 0, 0);
        if (nLocal18 <= 1)
        {
            unsigned char nLocal19 = 0;
            sub_000000014382A560(&tLocal6);
            return *(bool*)&nLocal19;
        }
        void* pLocal20;
        sub_000000014382A040(&pLocal20, (unsigned long long)nLocal18);
        void* pLocal21 = sub_000000014382B1D0(&pLocal20);
        void* pLocal22 = pLocal15->p08;
        CertGetNameStringW(pLocal22, 3, 0, (void*)"2.5.4.10", pLocal21, nLocal18);
        int nLocal23 = WideCharToMultiByte(0xFDE9, 0, sub_000000014382B1D0(&pLocal20), -1, 0, 0, 0, 0);
        if (!nLocal23)
        {
            unsigned char nLocal24 = 0;
            sub_000000014382A5D0(&pLocal20);
            sub_000000014382A560(&tLocal6);
            return *(bool*)&nLocal24;
        }
        void* pLocal25;
        sub_0000000143829FF0(&pLocal25, (void*)(long long)nLocal23);
        void* pLocal26 = sub_000000014382B1B0(&pLocal25);
        void* pLocal27 = sub_000000014382B1D0(&pLocal20);
        WideCharToMultiByte(0xFDE9, 0, pLocal27, -1, pLocal26, nLocal23, 0, 0);
        if (sub_0000000140362490(sub_000000014382B1B0(&pLocal25), (void*)"Valve Corp."))
        {
            unsigned char nLocal28 = 1;
            sub_000000014382A5A0(&pLocal25);
            sub_000000014382A5D0(&pLocal20);
            sub_000000014382A560(&tLocal6);
            return *(bool*)&nLocal28;
        }
        sub_000000014382A5A0(&pLocal25);
        sub_000000014382A5D0(&pLocal20);
    }
    unsigned char nLocal29 = 0;
    sub_000000014382A560(&tLocal6);
    return *(bool*)&nLocal29;
}
