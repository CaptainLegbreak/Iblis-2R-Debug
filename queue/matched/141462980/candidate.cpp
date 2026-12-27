// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Buffer;
struct Object_14038C1A0;
struct Object_141462980;
struct Object_141462980_1;
struct Object_141462980_2;
struct Object_141462980_3;
struct Object_141462980_4;
struct Object_1439BA750;
struct Object_141462980_4
{
    char _unk0x00[0xFC];
    short nFC;                              // 0xFC
};
struct Object_141462980_3
{
    char _unk0x00[0x24];
    short n24;                              // 0x24
};
struct Object_141462980_2
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_141462980_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141462980
{
    char _unk0x00[0x330];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x15F];
    unsigned char n490;                     // 0x490
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014087B7D0(void*, int);   // 0x000000014087B7D0
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_00000001414643C0(void*, void*);   // 0x00000001414643C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000141464810(void*, void*, void*, void*);   // 0x0000000141464810
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141467560(void*, void*);   // 0x0000000141467560
void* sub_0000000141469F00(void*);   // 0x0000000141469F00
void* sub_000000014146A110(void*);   // 0x000000014146A110
void* sub_000000014146A7C0(void*);   // 0x000000014146A7C0
void* sub_000000014146A7E0(void*);   // 0x000000014146A7E0
bool sub_0000000142959740(void*, int, void*, ...);   // 0x0000000142959740
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141462980
void sub_0000000141462980(Object_141462980* pArg1)
{
    unsigned char nLocal1 = sub_000000014036B020();
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_000000014146A7E0(&pArg1->n490); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n490;
        void* pLocal4 = sub_0000000141467560(pLocal3, (void*)(long long)nLocal2);
        Buffer tLocal5;
        sub_000000014376F6D0(&tLocal5, nLocal2 + 1);
        unsigned char nLocal6 = 0;
        bool bLocal7 = sub_0000000141464810(pArg1, &tLocal5, pLocal4, &nLocal6);
        void* pLocal8;
        int nLocal9;
        if (bLocal7 && (nLocal9 = (int)sub_000000014146A7C0(pLocal4), (pLocal8 = c_str(&tLocal5), sub_0000000142959740(pLocal8, 32, (void*)"Roll %d. Count: %d", nLocal2 + 1, nLocal9))))
        {
            void* pLocal10 = pLocal4;
            Object_141462980_1* pLocal11 = (Object_141462980_1*)sub_0000000141469F00(pLocal10);
            for (Object_141462980_1* pLocal12 = (Object_141462980_1*)sub_000000014146A110(pLocal10); pLocal11 != pLocal12; ++pLocal11)
            {
                Object_141462980_1* pLocal13 = pLocal11;
                unsigned char nLocal14 = 0;
                unsigned char nLocal15 = 0;
                int nLocal16 = 0;
                void* pLocal17 = nullptr;
                if (pLocal13->n04 == 7)
                    pLocal17 = sub_0000000140F44550(((Object_141462980_2*)((void*)sub_000000014040F100(nLocal1, pLocal13->n08)))->n22);
                else if (pLocal13->n04 == 5)
                    pLocal17 = sub_0000000140F44550(((Object_141462980_3*)((void*)sub_000000014040F000(nLocal1, pLocal13->n08)))->n24);
                else
                {
                    int nLocal18 = 0;
                    Object_141462980_4* pLocal19 = (Object_141462980_4*)DataTablesGetItemStatsByCode(nLocal1, pLocal13->n00, &nLocal18);
                    if (pLocal19)
                    {
                        pLocal17 = sub_0000000140F44550(pLocal19->nFC);
                        if (sub_0000000140A40E20(nLocal1, nLocal18, 4))
                        {
                            nLocal14 = 1;
                            nLocal16 = pLocal13->n08;
                        }
                        else if (!sub_00000001414643C0(pArg1, pLocal19))
                            nLocal15 = 1;
                    }
                }
                if (!bcIsStrNullOrEmpty((char*)pLocal17))
                {
                    if (nLocal14 || nLocal15)
                    {
                        Object_1439BA750* pLocal20;
                        bool bLocal21 = nLocal6 || (pLocal20 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal20, pLocal17));
                        if (bLocal21)
                        {
                            if (nLocal14)
                            {
                                if (sub_0000000142959740(pLocal17, 256, (void*)"%s: %u", pLocal17, nLocal16))
                                    sub_0000000142959A60();
                            }
                            else if (nLocal15 && sub_0000000142959740(pLocal17, 256, (void*)"%s", pLocal17))
                                sub_0000000142959A60();
                        }
                    }
                    else
                    {
                        Buffer tLocal22;
                        sub_000000014087B7D0(&tLocal22, pLocal13->n04);
                        Buffer tLocal23;
                        unsigned char nLocal24;
                        sub_000000014038C1A0(&tLocal22, (Object_14038C1A0*)sub_000000014037A820((void*)" ", sub_00000001403353E0(&tLocal23, (void const*)pLocal17, (unsigned long long)Allocator_143E5C680(&nLocal24))));
                        FreeBuffer(tLocal23);
                        Object_1439BA750* pLocal25;
                        bool bLocal26 = nLocal6 || (pLocal25 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal25, c_str(&tLocal22)));
                        if (bLocal26 && sub_0000000142959740(pLocal17, 256, (void*)"%s", c_str(&tLocal22)))
                            sub_0000000142959A60();
                        FreeBuffer(tLocal22);
                    }
                }
            }
            sub_0000000142959A60();
        }
        FreeBuffer(tLocal5);
    }
}
