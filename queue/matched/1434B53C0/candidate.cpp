// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_1433D9110;
struct Object_1433DEBA0;
struct Object_1434B5540;
struct Object_1434B53C0;
struct Object_1434B53C0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Interface_1434B53C0
{
    virtual void* vf0(int);
};

void sub_00000001433D9110(Object_1433D9110*);   // 0x00000001433D9110
void* sub_00000001433DEBA0(Object_1433DEBA0*, void*, void*);   // 0x00000001433DEBA0
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
void* sub_0000000143425650(void*, void*);   // 0x0000000143425650
// iblis: differs the result is used here
int sub_00000001434B5540(Object_1434B5540*, void*, int, void*, int, void*);   // 0x00000001434B5540
void sub_00000001434B55B0(void*, void*);   // 0x00000001434B55B0
bool sub_00000001434B56E0(int);   // 0x00000001434B56E0

// one object in the frame
struct Group_1434B53C0_1
{
    void* pLocal1;
    void* pLocal2;
    Object_1434B53C0 tLocal3;
};

// 0x00000001434B53C0
void* sub_00000001434B53C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Group_1434B53C0_1 tGroup1;
    tGroup1.pLocal1 = 0;
    tGroup1.pLocal2 = 0;
    __stosb((unsigned char*)(&tGroup1.tLocal3), 0, 32);
    tGroup1.tLocal3.n20 = 0;
    tGroup1.tLocal3.n24 = 0;
    tGroup1.tLocal3.n24 = nArg4;
    sub_00000001434B55B0(&tGroup1.pLocal1, sub_00000001434253A0(pArg3));
    void* pLocal4 = pArg2;
    if (!pLocal4)
    {
        int nLocal5 = 0;
        pLocal4 = sub_0000000143425650(pArg3, &nLocal5);
        if ((char)sub_00000001434B56E0(nLocal5))
        {
            sub_00000001433D9110((Object_1433D9110*)pArg1);
            return pArg1;
        }
    }
    tGroup1.pLocal2 = pLocal4;
    sub_00000001433DEBA0((Object_1433DEBA0*)pArg1, &tGroup1.pLocal1, (void*)sub_00000001434B5540);
    if (!pArg2)
    {
        void* pLocal6 = pLocal4;
        void* pLocal7;
        if (pLocal6)
        {
            pLocal7 = ((Interface_1434B53C0*)pLocal6)->vf0(1);
        }
        else
        {
            pLocal7 = 0;
        }
    }
    return pArg1;
}
