// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Buffer;
struct Object_14038C1A0;
struct Object_141464810;
struct Object_141464810_1;
struct Object_141464810_2;
struct Object_141464810_3;
struct Object_141464810_4;
struct Object_1439BA750;
struct Object_141464810_4
{
    char _unk0x00[0xFC];
    short nFC;                              // 0xFC
};
struct Object_141464810_3
{
    char _unk0x00[0x24];
    short n24;                              // 0x24
};
struct Object_141464810_2
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_141464810_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141464810
{
    char _unk0x00[0x330];
    unsigned char n330;                     // 0x330
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145ECFF9E[];   // 0x0000000145ECFF9E
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014087B7D0(void*, int);   // 0x000000014087B7D0
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_00000001414643C0(void*, void*);   // 0x00000001414643C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141469F00(void*);   // 0x0000000141469F00
void* sub_000000014146A110(void*);   // 0x000000014146A110
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141464810
bool sub_0000000141464810(Object_141464810* pArg1, void* pArg2, void* pArg3, unsigned char* pArg4)
{
    bool bLocal1 = false;
    *pArg4 = 0;
    Object_1439BA750* pLocal2 = (Object_1439BA750*)(&pArg1->n330);
    if (sub_00000001439BA750(pLocal2, c_str(pArg2)))
    {
        *pArg4 = 1;
        bLocal1 = true;
    }
    unsigned char nLocal3 = sub_000000014036B020();
    void* pLocal4 = pArg3;
    Object_141464810_1* pLocal5 = (Object_141464810_1*)sub_0000000141469F00(pLocal4);
    for (Object_141464810_1* pLocal6 = (Object_141464810_1*)sub_000000014146A110(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_141464810_1* pLocal7 = pLocal5;
        bool bLocal8 = false;
        void* pLocal9 = nullptr;
        if (pLocal7->n04 == 7)
            pLocal9 = sub_0000000140F44550(((Object_141464810_2*)((void*)sub_000000014040F100(nLocal3, pLocal7->n08)))->n22);
        else if (pLocal7->n04 == 5)
            pLocal9 = sub_0000000140F44550(((Object_141464810_3*)((void*)sub_000000014040F000(nLocal3, pLocal7->n08)))->n24);
        else
        {
            int nLocal10 = 0;
            Object_141464810_4* pLocal11 = (Object_141464810_4*)DataTablesGetItemStatsByCode(nLocal3, pLocal7->n00, &nLocal10);
            if (pLocal11)
            {
                bLocal8 = !sub_00000001414643C0(pArg1, pLocal11) && pLocal7->n04 == 2;
                pLocal9 = sub_0000000140F44550(pLocal11->nFC);
            }
        }
        Buffer tLocal12;
        unsigned char nLocal13;
        sub_00000001403353E0(&tLocal12, (void const*)g_0000000145ECFF9E, (unsigned long long)Allocator_143E5C680(&nLocal13));
        if (!bLocal8)
        {
            Buffer tLocal14;
            sub_000000014038C1A0(&tLocal12, (Object_14038C1A0*)sub_000000014087B7D0(&tLocal14, pLocal7->n04));
            FreeBuffer(tLocal14);
        }
        Buffer tLocal15;
        unsigned char nLocal16;
        sub_000000014038C1A0(&tLocal12, (Object_14038C1A0*)sub_000000014037A820((void*)" ", sub_00000001403353E0(&tLocal15, (void const*)pLocal9, (unsigned long long)Allocator_143E5C680(&nLocal16))));
        FreeBuffer(tLocal15);
        Object_1439BA750* pLocal17 = (Object_1439BA750*)(&pArg1->n330);
        if (sub_00000001439BA750(pLocal17, c_str(&tLocal12)))
        {
            bool bLocal18 = true;
            FreeBuffer(tLocal12);
            return bLocal18;
        }
        FreeBuffer(tLocal12);
    }
    return bLocal1;
}
