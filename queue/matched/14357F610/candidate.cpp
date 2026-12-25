// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_14357F610;
struct Object_14357F610_1;
struct Object_14357F610_2;
struct Object_14357F610_3;
struct Object_14357F610_4;
struct Object_14357F610_5;
struct Object_14357F610_6;
struct Object_14357F610_7;
struct Object_1435CC2A0;
struct Object_14357F610_7
{
    char _unk0x00[0x28];
};
struct Object_14357F610_6
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_14357F610_5
{
    void* _unk0x00[2];
};
struct Object_14357F610_4
{
    void* _unk0x00[1];
};
struct Object_14357F610_3
{
    void* _unk0x00[3];
};
struct Object_14357F610_2
{
    void* _unk0x00[2];
};
struct Object_14357F610_1
{
    void* _unk0x00[1];
};
struct Object_14357F610
{
    char _unk0x00[0x10];
    Object_14357F610_6* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_1435CC2A0
{
    char _unk0x00[0x8];
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_000000014357DB80(void*, unsigned char, void*, int, unsigned int*, bool*);   // 0x000000014357DB80
bool sub_000000014357FE00(void*, unsigned char, void*, int);   // 0x000000014357FE00
void* sub_0000000143581BB0(void*, void*);   // 0x0000000143581BB0
void* sub_0000000143581C30(void*, void*);   // 0x0000000143581C30
void* sub_0000000143581D40(void*, void*);   // 0x0000000143581D40
void* sub_0000000143581DA0(void*, void*, void*, void*);   // 0x0000000143581DA0
void* sub_0000000143581E00(void*, void*);   // 0x0000000143581E00
void sub_00000001435820F0(void*);   // 0x00000001435820F0
void sub_0000000143582170(void*);   // 0x0000000143582170
void sub_0000000143582450(void*, unsigned int);   // 0x0000000143582450
void sub_0000000143582710(void*);   // 0x0000000143582710
unsigned char sub_00000001435CC2A0(char*, unsigned int, Object_1435CC2A0*);   // 0x00000001435CC2A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014357F610
unsigned char sub_000000014357F610(long long nArg1, int nArg2, void* pArg3, unsigned char nArg4, void*** pArg5, unsigned int* pArg6)
{
    unsigned int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_14357F610* header = (Object_14357F610*)sub_000000014357DB80(pArg3, nArg4, (void*)nArg1, nArg2, &nLocal1, (bool*)(&nLocal2));
    if (Byte(nLocal2) != Byte(0))
        return nLocal2;
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT(header);
    Object_14357F610_1 tLocal3;
    Object_14357F610_2 tLocal4;
    sub_0000000143581BB0(&tLocal4, sub_0000000143581D40(&tLocal3, &header));
    unsigned int nLocal5 = 0;
    Object_14357F610_3 tLocal6;
    sub_0000000143581DA0(&tLocal6, &nLocal5, pArg5, pArg6);
    sub_0000000143582450(&tLocal6, 4);
    Object_14357F610_4 tLocal7;
    Object_14357F610_5 tLocal8;
    sub_0000000143581C30(&tLocal8, sub_0000000143581E00(&tLocal7, pArg5));
    *pArg6 = 0;
    unsigned int nLocal9 = nLocal1;
    for (unsigned int nLocal10 = 0; nLocal10 < header->n18; ++nLocal10)
    {
        Object_14357F610_6* pLocal11 = &header->p10[(unsigned long long)nLocal10];
        unsigned char* pLocal12 = (unsigned char*)(nArg1 + (unsigned long long)nLocal9);
        nLocal9 += pLocal11->n04;
        if (!sub_000000014357FE00(&pLocal11->n08, 16, pLocal12, pLocal11->n04))
        {
            Object_14357F610_7 tLocal13;
            sub_000000014355BE40(&tLocal13, &pLocal11->n08);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 533, (char const*)"Failed read encryption key id from block (%u): hash verification failed using hash %s", nLocal10, &tLocal13);
            unsigned char nLocal14 = 8;
            sub_0000000143582170(&tLocal8);
            sub_00000001435820F0(&tLocal4);
            return nLocal14;
        }
        if (*pLocal12 != 69)
            continue;
        Object_1435CC2A0 tLocal15;
        nLocal2 = sub_00000001435CC2A0((char*)pLocal12, pLocal11->n04, &tLocal15);
        if (Byte(nLocal2) != Byte(0))
        {
            unsigned char nLocal16 = nLocal2;
            sub_0000000143582170(&tLocal8);
            sub_00000001435820F0(&tLocal4);
            return nLocal16;
        }
        unsigned char nLocal17 = 0;
        for (unsigned int nLocal18 = 0; nLocal18 < *pArg6; ++nLocal18)
        {
            if (sub_0000000140FB2D00(&(*pArg5)[(unsigned long long)nLocal18], &tLocal15, (void*)8))
            {
                nLocal17 = 1;
                break;
            }
        }
        if (!nLocal17)
        {
            if (*pArg6 >= nLocal5)
                sub_0000000143582450(&tLocal6, nLocal5 << 1);
            memcpy(&(*pArg5)[(unsigned long long)*pArg6], (const void*)(&tLocal15), 8);
            ++*pArg6;
        }
    }
    if (*pArg6 > 0)
        sub_0000000143582710(&tLocal8);
    unsigned char nLocal19 = 0;
    sub_0000000143582170(&tLocal8);
    sub_00000001435820F0(&tLocal4);
    return nLocal19;
}
