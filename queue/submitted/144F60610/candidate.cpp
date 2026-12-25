// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_144F60610)(int);
struct Object_144F60610;
struct Object_144F60610_1;
struct Object_144F60610_2;
struct Object_144F60610_3;
struct REAL_PCRE;
struct compile_data;
struct recurse_check;
struct Object_144F60610_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
};
struct Object_144F60610_2
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xFF];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x13F];
    unsigned char n340;                     // 0x340
};
struct Object_144F60610_1
{
    char _unk0x00[0x20];
};
struct Object_144F60610
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_144F60610_3* p08;                // 0x08
    char _unk0x10[0x28];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};
struct compile_data
{
    Object_144F60610_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[20];
};
struct REAL_PCRE
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x12];
    unsigned short n22;                     // 0x22
    unsigned short n24;                     // 0x24
    unsigned short n26;                     // 0x26
    char _unk0x28[0x8];
    Object_144F60610_2* p30;                // 0x30
};

extern Fn_144F60610 g_0000000149CE80D8;   // 0x0000000149CE80D8
extern char g_0000000149CE8100[];   // 0x0000000149CE8100
extern char g_0000000149CE8130[];   // 0x0000000149CE8130
extern char g_0000000149CE8158[];   // 0x0000000149CE8158
extern char g_0000000149CE8180[];   // 0x0000000149CE8180
extern char g_0000000149CE81A8[];   // 0x0000000149CE81A8
extern char g_0000000149CE81D8[];   // 0x0000000149CE81D8
extern char g_0000000149CE8200[];   // 0x0000000149CE8200
int sub_0000000144F5FDE0(void*, void*, int, void*);   // 0x0000000144F5FDE0
void sub_0000000144F60AC0(void*);   // 0x0000000144F60AC0
int find_minlength(REAL_PCRE const*, unsigned char const*, unsigned char const*, int, recurse_check*, int*);   // 0x0000000144F60B20
int set_start_bits(unsigned char const*, unsigned char*, int, compile_data*);   // 0x0000000144F62480
void sub_0000000144F674F0(void*, void*, int);   // 0x0000000144F674F0

// 0x0000000144F60610
void* sub_0000000144F60610(REAL_PCRE* pArg1, int nArg2, void** pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_144F60610* pLocal3 = nullptr;
    REAL_PCRE* pLocal4 = pArg1;
    *pArg3 = nullptr;
    if (!pLocal4 || pLocal4->n00 != 0x50435245)
    {
        *pArg3 = g_0000000149CE8100;
        return nullptr;
    }
    if (!(pLocal4->n0C & 1))
    {
        *pArg3 = g_0000000149CE8130;
        return nullptr;
    }
    if (nArg2 & 0xFFFFFFF0)
    {
        *pArg3 = g_0000000149CE8158;
        return nullptr;
    }
    long long nLocal5 = (long long)pLocal4 + (unsigned long long)(unsigned int)pLocal4->n22 + (long long)(pLocal4->n26 * pLocal4->n24);
    Object_144F60610_1 tLocal6;
    if (!(pLocal4->n08 & 0x10) && !(pLocal4->n0C & 0x110))
    {
        Object_144F60610_2* pLocal7 = pLocal4->p30;
        if (!pLocal7)
            sub_0000000144F5FDE0(pArg1, nullptr, 11, &pLocal7);
        compile_data tLocal8;
        tLocal8.p00 = pLocal7;
        tLocal8.p08 = &pLocal7->n100;
        tLocal8.p10 = &pLocal7->n200;
        tLocal8.p18 = &pLocal7->n340;
        memset(&tLocal6, 0, 32);
        int nLocal9 = set_start_bits((unsigned char const*)nLocal5, (unsigned char*)(&tLocal6), pLocal4->n08 & 0x800 ? 1 : 0, &tLocal8);
        nLocal2 = nLocal9 == 1 ? 1 : 0;
        if (nLocal9 == 3)
        {
            *pArg3 = g_0000000149CE8180;
            return nullptr;
        }
    }
    int nLocal10 = find_minlength((REAL_PCRE const*)pLocal4, (unsigned char const*)nLocal5, (unsigned char const*)nLocal5, pLocal4->n08, nullptr, &nLocal1);
    switch (nLocal10)
    {
    case -2:
        *pArg3 = g_0000000149CE81A8;
        return nullptr;
    case -3:
        *pArg3 = g_0000000149CE81D8;
        return nullptr;
    }
    if (nLocal2 != 0 || nLocal10 > 0 || nArg2 & 0xF)
    {
        pLocal3 = (Object_144F60610*)g_0000000149CE80D8(108);
        if (!pLocal3)
        {
            *pArg3 = g_0000000149CE8200;
            return nullptr;
        }
        Object_144F60610_3* pLocal11 = (Object_144F60610_3*)(&pLocal3->n40);
        pLocal3->n00 = 1;
        pLocal3->p08 = pLocal11;
        pLocal11->n00 = 44;
        pLocal11->n04 = 0;
        if (nLocal2 != 0)
        {
            pLocal11->n04 |= 1;
            memcpy(&pLocal11->n08, (const void*)(&tLocal6), 32);
        }
        else
            memset(&pLocal11->n08, 0, 32);
        if (nLocal10 > 0)
        {
            pLocal11->n04 |= 2;
            pLocal11->n28 = nLocal10;
        }
        else
            pLocal11->n28 = 0;
        pLocal3->p38 = nullptr;
        if (nArg2 & 1)
            sub_0000000144F674F0(pLocal4, pLocal3, 0);
        if (nArg2 & 2)
            sub_0000000144F674F0(pLocal4, pLocal3, 1);
        if (nArg2 & 4)
            sub_0000000144F674F0(pLocal4, pLocal3, 2);
        if (pLocal11->n04 == 0 && !(pLocal3->n00 & 0x40) && !(nArg2 & 8))
        {
            sub_0000000144F60AC0(pLocal3);
            pLocal3 = nullptr;
        }
    }
    return pLocal3;
}
