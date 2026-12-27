// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2DynamicPathStrc;
struct Object_140391BE0;
struct Object_140396180;
struct UNIT;
struct Object_140396180
{
    void* p00;                              // 0x00
};

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
// iblis: differs the types here are placeholders, and the code is the same
float sub_0000000140739980(float);   // 0x0000000140739980
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B08C20(void*, unsigned int, void*);   // 0x0000000140B08C20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AD4470
bool sub_0000000140AD4470(UNIT* player, unsigned int nArg2, Object_140396180* pArg3, Object_140396180* pArg4, void** pArg5)
{
#line 2194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT(UnitGetType(player) == UNIT_PLAYER);
    void* pLocal1;
    sub_0000000140391BE0(player, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal1)));
    void* pLocal2 = sub_000000014040E7A0(pArg3, 2.0f);
    void* pLocal3 = sub_000000014040E800(&pLocal1, &pLocal2);
    *pArg5 = pLocal3;
    *pArg4 = *pArg3;
    bool bLocal4 = true;
    if ((unsigned int)sub_00000001409A27E0(player, (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2)) >= 2)
    {
        unsigned int nLocal5 = nArg2;
        D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(player);
        int nLocal7 = sub_00000001409E8CC0(pLocal6);
        if (!sub_0000000140B08C20(pLocal6, nLocal7, &nLocal5))
            bLocal4 = false;
        void* pLocal8 = sub_0000000140B085C0(nArg2);
        void* pLocal9 = sub_000000014040E7A0(pArg3, 2.0f);
        void* pLocal10 = sub_000000014040E800(&pLocal8, &pLocal9);
        *pArg5 = pLocal10;
        void* pLocal11 = sub_0000000140388C40(pArg5, &pLocal1);
        pArg4->p00 = pLocal11;
        float fLocal12 = sub_0000000140396180(pArg4);
        if (fLocal12 > sub_0000000140739980(0.5f))
        {
            void* pLocal13 = sub_0000000140534B10(pArg4);
            pArg4->p00 = pLocal13;
        }
        else
        {
            bLocal4 = false;
            *pArg4 = *pArg3;
        }
    }
    return bLocal4;
}
