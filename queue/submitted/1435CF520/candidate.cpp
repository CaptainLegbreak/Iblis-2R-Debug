// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143544910;
struct Object_1435CFFA0;
struct Object_1437CD9E0_1;
struct Object_1435CF520;
struct Object_1435CF520_1;
struct Object_1435CF520_2;
struct Object_1435CF520_3;
struct Object_1435CF520_4;
struct Object_1435CF520_5;
struct Object_1435CF520
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
};
struct Object_1435CF520_1
{
    void* _unk0x00[32];
};
struct Object_1435CF520_2
{
};
struct Object_1435CF520_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[16];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[2];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[14];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[31];
};
struct Object_1435CF520_4
{
    void* _unk0x00[2];
};
struct Object_1435CF520_5
{
    long long _unk0x00[32];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_00000001416CEE80(void*);   // 0x00000001416CEE80
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
void sub_00000001435CF350(void*, unsigned char);   // 0x00000001435CF350
void sub_00000001435CF970(void*, void*, int);   // 0x00000001435CF970
int sub_00000001435CFB80(unsigned char);   // 0x00000001435CFB80
void* sub_00000001435CFFA0(Object_1435CFFA0*, void*, void*);   // 0x00000001435CFFA0
void sub_00000001435D0190(void*, void*);   // 0x00000001435D0190
void* sub_00000001435D01E0(void*, void*);   // 0x00000001435D01E0
void sub_00000001435D0250(void*);   // 0x00000001435D0250
void sub_00000001435D0280(void*);   // 0x00000001435D0280
void* sub_00000001435D03E0(void*);   // 0x00000001435D03E0
bool sub_00000001435D0400(void*);   // 0x00000001435D0400
void sub_00000001437CB880(void**);   // 0x00000001437CB880
bool sub_00000001437CB8D0(void*, void*);   // 0x00000001437CB8D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437CC140();   // 0x00000001437CC140
int sub_00000001437CD9E0(void*, void*, Object_1437CD9E0_1*, void**);   // 0x00000001437CD9E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435CF520
bool sub_00000001435CF520(Object_1435CF520* pArg1)
{
    if (pArg1->p90)
    {
        pArg1->nA0 = 2;
        ((void (*)(void*, void*, void*, unsigned char, void*, void*))pArg1->p90)(pArg1->p98, bcString::Data((Object_143544910*)(&pArg1->n40)), bcString::Data((Object_143544910*)(&pArg1->n60)), pArg1->n80, (void*)sub_00000001435CF970, pArg1);
        return false;
    }
    int nLocal1 = sub_00000001437CC140();
    int nLocal2 = nLocal1;
    if (sub_000000014359A9E0(&nLocal2, (int*)""))
    {
        Object_1435CF520_1 tLocal3;
        sub_0000000143537150(&tLocal3, &nLocal2);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 145, "Network initialization error while performing host resolution for '%s'. Error (%d): %s", bcString::Data((Object_143544910*)(&pArg1->n40)), nLocal2, &tLocal3);
        }
        return true;
    }
    Object_1435CF520_2 tLocal5 = {};
    unsigned short nLocal4;
    sub_00000001435D0190(&nLocal4, &tLocal5);
    Object_1435CF520_3 tLocal6;
    sub_00000001403361E0(&tLocal6, (void*)136);
    tLocal6.n04 = sub_00000001435CFB80(pArg1->n80);
    tLocal6.n0C = 0;
    tLocal6.n08 = 0;
    tLocal6.n00 = 0;
    Object_1435CF520_4 tLocal7;
    sub_00000001435D0250(&tLocal7);
    int nLocal8 = sub_00000001437CD9E0(bcString::Data((Object_143544910*)(&pArg1->n40)), bcString::Data((Object_143544910*)(&pArg1->n60)), (Object_1437CD9E0_1*)(&tLocal6), (void**)(&tLocal7));
    int nLocal9 = nLocal8;
    if (sub_000000014359A9E0(&nLocal9, (int*)""))
    {
        Object_1435CF520_5 tLocal10;
        sub_0000000143537150(&tLocal10, &nLocal9);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 167, "Error while performing host resolution for '%s'. Error (%d): %s", bcString::Data((Object_143544910*)(&pArg1->n40)), nLocal9, &tLocal10);
        }
        unsigned char nLocal11 = 1;
        sub_00000001437CB880((void**)(&tLocal7));
        sub_00000001435D0280(&nLocal4);
        return *(bool*)&nLocal11;
    }
    __stosb((unsigned char*)(&tLocal6.n120), 0, 256);
    while (sub_00000001437CB8D0(&tLocal7, &tLocal6.n90))
    {
        void* pLocal12 = sub_00000001435D01E0(&tLocal6.n120, &tLocal6.nA8);
        if (pLocal12 >= (void*)(unsigned long long)(unsigned int)sub_00000001416CEE80(&tLocal6.n120))
        {
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_dns_resolve_state.cpp", 179, "Address too long while performing host resolution for '%s'", bcString::Data((Object_143544910*)(&pArg1->n40)));
            }
            continue;
        }
        sub_00000001435CFFA0((Object_1435CFFA0*)pArg1->p88, sub_00000001435D03E0(pArg1->p88), &tLocal6.n120);
    }
    pArg1->nA0 = 3;
    sub_00000001435CF350(pArg1, !sub_00000001435D0400(pArg1->p88) ? false : true);
    unsigned char nLocal13 = 0;
    sub_00000001437CB880((void**)(&tLocal7));
    sub_00000001435D0280(&nLocal4);
    return *(bool*)&nLocal13;
}
