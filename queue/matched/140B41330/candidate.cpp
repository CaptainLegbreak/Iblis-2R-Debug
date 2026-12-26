// Makes the units of a preset region that its file lists, but for the monsters and objects that a roll leaves out.
// iblis: std:c++17
#include <cstdlib>
#include "D2Assert.h"
struct D2SeedStrc;
struct D2PresetUnitStrc
{
    int n00;                                // 0x00
    int nIndex;                             // 0x04
    char ab08[0x8];                         // 0x08
    D2PresetUnitStrc* ptNext;               // 0x10
    char ab18[0x8];                         // 0x18
    int nUnitType;                          // 0x20
};
struct D2PresetFileStrc
{
    char ab00[0x98];                        // 0x00
    D2PresetUnitStrc* ptUnits;              // 0x98
};
struct D2PresetRegionStrc
{
    char ab00[0x10];                        // 0x00
    D2PresetFileStrc* ptFile;               // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    char ab20[0x38];                        // 0x20
    D2PresetUnitStrc* ptUnits;              // 0x58
};
short sub_00000001403A8E10(unsigned char nVersion, int nIndex);   // 0x00000001403A8E10
int sub_0000000140490FC0(D2SeedStrc* ptSeed, int nMax, const char* szFile, int nLine);   // 0x0000000140490FC0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc* ptSeed, int nMax);   // 0x0000000140491090
int sub_0000000140A8ED40(unsigned char nVersion);   // 0x0000000140A8ED40
D2PresetUnitStrc* sub_0000000140B3BEA0(D2PresetUnitStrc* ptUnit, int nX, int nY);   // 0x0000000140B3BEA0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
#define DRLG_HALT_UNLESS(expr) \
    if ((expr) == 0) \
    { \
        sub_00000001409A7A00(); \
        D2_HALT_TEXT(#expr); \
        sub_00000001409AC000(); \
        exit(-1); \
    }
#define D2_HALT_TEXT(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560

// 0x0000000140B41330
void sub_0000000140B41330(unsigned char nVersion, D2PresetRegionStrc* ptRegion, D2SeedStrc* hRand)
{
#line 1154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    DRLG_HALT_UNLESS(ptRegion)
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    DRLG_HALT_UNLESS(ptRegion->ptFile)
#line 1156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    DRLG_HALT_UNLESS(hRand)
    D2PresetUnitStrc* ptUnit = ptRegion->ptFile->ptUnits;
    D2PresetUnitStrc* ptNew = nullptr;
    int nX = ptRegion->nX;
    int nY = ptRegion->nY;
    sub_00000001409D1630(&nX, &nY);
    while (ptUnit)
    {
        switch (ptUnit->nUnitType)
        {
        case 1:
            if (ptUnit->nIndex < DataTablesGetMonsterCount(nVersion))
            {
                switch (sub_00000001403A8E10(nVersion, ptUnit->nIndex))
                {
                case 204:
                case 205:
                case 371:
                case 372:
                    if (sub_0000000140491090(hRand, 3))
                        goto NextUnit;
                    break;
                }
            }
            else
            {
                if (ptUnit->nIndex - DataTablesGetMonsterCount(nVersion) >= sub_0000000140A8ED40(nVersion))
                {
                    switch (ptUnit->nIndex - DataTablesGetMonsterCount(nVersion) - sub_0000000140A8ED40(nVersion))
                    {
                    case 33:
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (sub_0000000140490FC0(hRand, 4, __FILE__, __LINE__) == 0)
                            goto NextUnit;
                        break;
                    case 34:
#line 1198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (sub_0000000140490FC0(hRand, 2, __FILE__, __LINE__) == 0)
                            goto NextUnit;
                        break;
                    case 35:
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (sub_0000000140490FC0(hRand, 4, __FILE__, __LINE__))
                            goto NextUnit;
                        break;
                    }
                }
            }
            break;
        case 2:
            switch (ptUnit->nIndex)
            {
            case 196:
            case 261:
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                if (sub_0000000140490FC0(hRand, 2, __FILE__, __LINE__))
                    goto NextUnit;
                break;
            case 581:
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                if (sub_0000000140490FC0(hRand, 4, __FILE__, __LINE__) == 0)
                    goto NextUnit;
                break;
            }
            break;
        }
        ptNew = sub_0000000140B3BEA0(ptUnit, nX, nY);
        ptNew->ptNext = ptRegion->ptUnits;
        ptRegion->ptUnits = ptNew;
    NextUnit:
        ptUnit = ptUnit->ptNext;
    }
}
