// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct UNIT;
struct Object_140CCC750
{
    char _unk0x00[0x8];
    int n08;
    char _unk0x0C[0x4];
};

extern char g_00000001499D3160[];   // 0x00000001499D3160
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetNodeIndex(UNIT* hUnit);   // 0x00000001409F5EE0
int sub_00000001409F8B50(UNIT* pArg1);   // 0x00000001409F8B50
int UnitGetIdEx(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
void sub_0000000140C75460(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x0000000140C75460

// 0x0000000140CCC750
void sub_0000000140CCC750(void* pArg1, UNIT* pUnit, void* pArg3, int nArg4)
{
    int nTable = ((Object_140CCC750*)g_00000001499D3160)[nArg4].n08;
    unsigned char nNode = (unsigned char)UnitGetNodeIndex(pUnit);
    unsigned char nHP = (unsigned char)sub_00000001409F8B50(pUnit);
    __declspec(align(2)) unsigned short nY = (unsigned short)UnitGetGameY(pUnit);
    __declspec(align(2)) unsigned short nX = (unsigned short)UnitGetGameX(pUnit);
    int nUnitId = UnitGetIdEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x15e);
    sub_0000000140C75460(pArg3, 13, 0, nUnitId, (unsigned char)nTable, nX, nY, nNode, nHP);
}
