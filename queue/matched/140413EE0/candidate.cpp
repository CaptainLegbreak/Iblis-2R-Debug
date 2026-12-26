// 0x0000000140413EE0  Source/D2Client/UI/automap.cpp
#include "intrin.h"

struct UNIT;
struct Object_1403576C0_1
{
    int n00;                             // 0x00
    int n04;                             // 0x04
};
struct Object_1403576C0_2
{
    int n00;                             // 0x00
    int n04;                             // 0x04
};

#pragma pack(push, 1)
struct Object_140413EE0_Cell
{
    unsigned char n00;                   // 0x00
    char _unk0x01[1];                    // 0x01
    unsigned short n02;                  // 0x02
    void* p04;                           // 0x04
};
#pragma pack(pop)
struct Object_140413EE0_Out
{
    void* _unk0x00[2];                   // 0x00
};
struct Object_140413EE0_Point
{
    int x;                               // 0x00
    int y;                               // 0x04
};
struct Object_140413EE0_Local
{
    void* pTile;                         // 0x00
    Object_140413EE0_Point unitPos;      // 0x08
    void* pScaled;                       // 0x10
    Object_140413EE0_Out out;            // 0x18
    Object_140413EE0_Cell cell;          // 0x28
};

extern char g_0000000145BE6980[];   // 0x0000000145BE6980
int UNITS_GetClientCoordX(const UNIT* pUnit);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT* pUnit);   // 0x00000001409F6F10
void* sub_0000000140413B80(void* pArg1);   // 0x0000000140413B80
void* sub_00000001403576C0(Object_1403576C0_1* pArg1, Object_1403576C0_2* pArg2);   // 0x00000001403576C0
void* sub_000000014041B670(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014041B670
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140413EE0
void AUTOMAP_AddUnitAutomapCell(const UNIT* pUnit, int nCelNum, void* pArg3)
{
    Object_140413EE0_Local tLocal;
    tLocal.unitPos.x = UNITS_GetClientCoordX(pUnit);
    tLocal.unitPos.y = UNITS_GetClientCoordY(pUnit);
    tLocal.pScaled = sub_0000000140413B80((void*)(*(long long*)((char*)&tLocal + 8)));
    tLocal.pTile = sub_00000001403576C0((Object_1403576C0_1*)&tLocal.pScaled, (Object_1403576C0_2*)&g_0000000145BE6980);
    *(int*)((char*)&tLocal + 0) >= -0x8000 && *(int*)((char*)&tLocal + 0) <= 0x7FFF || (_wassert(L"tilePos.x >= SHRT_MIN && tilePos.x <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1021), 0);
    *(int*)((char*)&tLocal + 4) >= -0x8000 && *(int*)((char*)&tLocal + 4) <= 0x7FFF || (_wassert(L"tilePos.y >= SHRT_MIN && tilePos.y <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1022), 0);
    nCelNum >= -0x8000 && nCelNum <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1023), 0);
    __stosb((unsigned char*)(&tLocal.cell), 0, 12);
    tLocal.cell.n02 = *(unsigned short*)((char*)&nCelNum + 0);
    tLocal.cell.p04 = tLocal.pTile;
    sub_000000014041B670(pArg3, &tLocal.out, &tLocal.cell);
}
