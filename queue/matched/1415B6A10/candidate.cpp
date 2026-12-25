// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143EACD00;
struct Object_1415B6A10;
struct Object_1415B6A10_1;
struct Object_1415B6A10_2;
struct Object_1415B6A10_3;
struct Object_1415B6A10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* _unk0x28[7];
    void* p60;                          // 0x60
    void* _unk0x68[3];
};
struct Object_1415B6A10_1
{
    Object_1415B6A10_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1415B6A10_2
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
};
struct Object_1415B6A10_3
{
    void* p00;                          // 0x00
};

namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_0000000143EACD00(Object_143EACD00*);   // 0x0000000143EACD00
int sub_0000000143EACE90(void*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x00000001415B6A10
void* sub_00000001415B6A10(Object_1415B6A10_1* pArg1, Object_1415B6A10_3* pArg2, int nArg3)
{
    Object_1415B6A10 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    if (UISystem::GetRenderingToHD() && pArg1->p00)
    {
        tLocal1.n08 = pArg1->p00->nC4;
        tLocal1.n0C = pArg1->p00->nC8;
        *(long long*)((char*)&tLocal1 + 0) = *(long long*)((char*)&tLocal1 + 8);
    }
    else
    {
        if (pArg1->p08)
        {
            __stosb((unsigned char*)(&tLocal1.n20), 0, 96);
            tLocal1.p60 = pArg1->p08;
            tLocal1.n20 = nArg3;
            tLocal1.p10 = sub_0000000143EACD00((Object_143EACD00*)(&tLocal1.n20));
            tLocal1.n18 = sub_0000000143EACE90(tLocal1.p10);
            tLocal1.n1C = sub_0000000143EACEF0(tLocal1.p10);
            *(long long*)((char*)&tLocal1 + 0) = *(long long*)((char*)&tLocal1 + 24);
        }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal1 + 0));
    return pArg2;
}
