// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1435802B0;
struct Object_1435802B0_1;
struct Object_1435802B0_2;
struct Object_1435802B0_3;
struct Object_1435CB8C0;
struct Object_1435802B0_3
{
    char _unk0x00[0x18];
};
struct Object_1435802B0_2
{
    char _unk0x00[0x10];
    Object_1435802B0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_1435802B0_1
{
    char _unk0x00[0x10];
};
struct Object_1435802B0
{
    char _unk0x00[0x28];
};
struct Object_1435CB8C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_000000014357DB80(void*, unsigned char, void*, int, unsigned int*, bool*);   // 0x000000014357DB80
bool sub_000000014357FE00(void*, unsigned char, void*, int);   // 0x000000014357FE00
bool sub_0000000143580860(void*, int, void*, int, int, void*, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143580860
bool sub_0000000143581010(void*, int, void*, int, void*, int, void*, void*, void*, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143581010
void* sub_0000000143581BF0(void*, void*);   // 0x0000000143581BF0
void* sub_0000000143581D70(void*, void*);   // 0x0000000143581D70
void sub_0000000143582130(void*);   // 0x0000000143582130
int sub_0000000143582860(void*, void*);   // 0x0000000143582860
bool sub_0000000143582B10(void*, void*, void*);   // 0x0000000143582B10
bool sub_00000001435CB8C0(Object_1435CB8C0*, unsigned int, unsigned char*);   // 0x00000001435CB8C0
unsigned char sub_00000001435CC840(void*, unsigned int, char*, unsigned int, unsigned char);   // 0x00000001435CC840
bool sub_00000001435CCA90(void*, int, void*, int, unsigned char, unsigned char, void*);   // 0x00000001435CCA90
bool sub_00000001435CD060(void*, int, void*, int, unsigned char, unsigned char, void*);   // 0x00000001435CD060
bool sub_00000001435CE450(void*, int, void*, int, int, void*);   // 0x00000001435CE450
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435802B0
unsigned char sub_00000001435802B0(void* pArg1, int nArg2, Object_1435CB8C0* pArg3, int nArg4, void* pArg5, char* pArg6, unsigned char nArg7, unsigned char nArg8, void* pArg9, void* pArg10, unsigned char nArg11, void* pArg12, void* pArg13, void* pArg14)
{
    if (!pArg1 || !pArg3 || nArg4 == 0)
        return 3;
    int nLocal1 = pArg6 && pArg6[0] ? sub_0000000143582860(pArg6, (void*)((long long)pArg6 + strlen(pArg6))) : 6;
    if (nLocal1 != 6)
    {
        if (nArg11 && !sub_000000014357FE00(pArg5, nArg7, pArg3, nArg4))
        {
            Object_1435802B0 tLocal2;
            sub_000000014355BE40(&tLocal2, pArg5);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 214, (char const*)"Failed decode file: hash verification failed using e-key %s", &tLocal2);
            return 8;
        }
        unsigned char nLocal3;
        if (sub_00000001435CB8C0(pArg3, nArg4, &nLocal3))
            return sub_0000000143580860(pArg1, nArg2, &pArg3->n08, nArg4 - 8, 0, pArg5, nArg7, nArg8, pArg9, pArg10, 0, pArg12, pArg13);
    }
    Object_1435802B0_1 tLocal4;
    int nLocal5;
    int nLocal6;
    Object_1435802B0_2* header;
    unsigned int nLocal7;
    bool bLocal8;
    bool bLocal9;
    unsigned char nLocal10;
    switch ((unsigned int)nLocal1)
    {
    case 1:
        return sub_00000001435CC840(pArg1, nArg2, (char*)pArg3, nArg4, 0);
    case 2:
        return sub_00000001435CD060(pArg1, nArg2, pArg3, nArg4, 0, nArg8, pArg13);
    case 3:
        return sub_00000001435CCA90(pArg1, nArg2, pArg3, nArg4, 0, nArg8, pArg12);
    case 4:
        nLocal6 = 1;
        if (Byte(sub_0000000143582B10(pArg6, nullptr, &nLocal6)) != Byte(0))
            return 3;
        return sub_00000001435CE450(pArg1, nArg2, pArg3, nArg4, nLocal6, pArg13);
    case 6:
        nLocal7 = 0;
        nLocal10 = 0;
        header = (Object_1435802B0_2*)sub_000000014357DB80(pArg5, nArg7, pArg3, nArg4, &nLocal7, (bool*)(&nLocal10));
        if (Byte(nLocal10) != Byte(0))
            return nLocal10;
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
        D2_ASSERT(header);
        sub_0000000143581BF0(&tLocal4, sub_0000000143581D70(&nLocal5, &header));
        bLocal9 = sub_0000000143581010(pArg1, nArg2, (void*)((long long)pArg3 + (unsigned long long)nLocal7), nArg4 - nLocal7, header, 0, header->p10, &header->p10[(unsigned long long)header->n18], pArg14, nArg8, pArg9, pArg10, nArg11, pArg12, pArg13);
        bLocal8 = bLocal9;
        sub_0000000143582130(&tLocal4);
        return bLocal8;
    case 0:
    case 5:
        return 3;
    }
    return 3;
}
