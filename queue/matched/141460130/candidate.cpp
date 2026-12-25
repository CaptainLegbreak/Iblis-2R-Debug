// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141460130;
struct Object_141460130_1;
struct Object_141460130_2;
struct Object_141460130_3;
struct Object_141460130_4;
struct Object_141460130_5;
struct Object_141460130
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[15];
    int _unk0x88;
    unsigned char n8C;                  // 0x8C
    unsigned char _unk0x8D;
    unsigned short _unk0x8E;
};
struct Object_141460130_1
{
    void* p00;                          // 0x00
};
struct Object_141460130_2
{
    Object_141460130_1* p00;            // 0x00
};
struct Object_141460130_3
{
    int _unk0x00[33];
};
struct Object_141460130_4
{
    int _unk0x00[33];
};
struct Object_141460130_5
{
    long long _unk0x00[18];
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
bool sub_0000000140B15C00(void*, void*, int);   // 0x0000000140B15C00
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000140B16130(void*, void*, int);   // 0x0000000140B16130

// 0x0000000141460130
void* sub_0000000141460130(Object_141460130_2* pArg1, void* pArg2, int nArg3)
{
    Object_141460130 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    __stosb((unsigned char*)(&tLocal1.n08), 0, 132);
    sub_0000000140A18BF0(&tLocal1.n08);
    tLocal1.n8C = 0;
    void* pLocal2 = pArg1->p00->p00;
    tLocal1.n00 = sub_0000000140B15E90(pLocal2, (void*)"Desecrate#LevelId", nArg3);
    void* pLocal3 = pArg1->p00->p00;
    tLocal1.n04 = sub_0000000140B15E90(pLocal3, (void*)"Desecrate#WaypointLevelId", nArg3);
    void* pLocal4 = pArg1->p00->p00;
    tLocal1.n8C = (unsigned char)sub_0000000140B15CD0(pLocal4, (void*)"Desecrate#Type", nArg3);
    void* pLocal5 = pArg1->p00->p00;
    if (sub_0000000140B15C00(pLocal5, (void*)"Desecrate#ZoneIdStr", nArg3))
    {
        void* pLocal6 = pArg1->p00->p00;
        Object_141460130_3 tLocal7;
        sub_0000000140366B60(&tLocal7, sub_0000000140B16130(pLocal6, (void*)"Desecrate#ZoneIdStr", nArg3));
        *(Object_141460130_4*)(&tLocal1.n08) = *(Object_141460130_4*)(&tLocal7);
    }
    else
    {
        void* pLocal8 = pArg1->p00->p00;
        tLocal1.n08 = sub_0000000140B15E90(pLocal8, (void*)"Desecrate#ZoneId", nArg3);
    }
    *(Object_141460130_5*)pArg2 = *(Object_141460130_5*)(&tLocal1);
    return pArg2;
}
