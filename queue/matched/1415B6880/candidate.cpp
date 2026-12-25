// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143EACD00;
struct Object_1415B6880;
struct Object_1415B6880_1;
struct Object_1415B6880_2;
struct Object_1415B6880_3;
struct Object_1415B6880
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
struct Object_1415B6880_1
{
    Object_1415B6880_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_1415B6880_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0xC];
    int nD0;                            // 0xD0
};
struct Object_1415B6880_3
{
    void* p00;                          // 0x00
};

namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void* sub_0000000143EACD00(Object_143EACD00*);   // 0x0000000143EACD00
int sub_0000000143EACDD0(void*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(void*);   // 0x0000000143EACE30

// 0x00000001415B6880
void* sub_00000001415B6880(Object_1415B6880_1* pArg1, Object_1415B6880_3* pArg2, int nArg3)
{
    Object_1415B6880 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    if (UISystem::GetRenderingToHD())
    {
        if (pArg1->p00)
        {
            tLocal1.n08 = pArg1->p00->nD0;
            tLocal1.n0C = pArg1->p00->nC0;
            *(long long*)((char*)&tLocal1 + 0) = *(long long*)((char*)&tLocal1 + 8);
        }
    }
    else
    {
        if (pArg1->p08)
        {
            __stosb((unsigned char*)(&tLocal1.n20), 0, 96);
            tLocal1.p60 = pArg1->p08;
            tLocal1.n20 = nArg3;
            tLocal1.p10 = sub_0000000143EACD00((Object_143EACD00*)(&tLocal1.n20));
            tLocal1.n18 = sub_0000000143EACDD0(tLocal1.p10);
            tLocal1.n1C = sub_0000000143EACE30(tLocal1.p10);
            *(long long*)((char*)&tLocal1 + 0) = *(long long*)((char*)&tLocal1 + 24);
        }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal1 + 0));
    return pArg2;
}
