// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_140A66B70_3;
struct UNIT;
struct Object_140A66E60;
struct Object_140A66E60_1;
struct D2Coord
{
    unsigned short wX;                  // 0x00
    unsigned short wY;                  // 0x02
};
struct D2FixedCoord
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct D2Vector
{
    float x;                            // 0x00
    float y;                            // 0x04
};
#pragma pack(push, 1)
struct Object_140A66E60
{
    D2FixedCoord tPosition;             // 0x00
    char _unk0x08[0x8];
    D2Coord tTarget;                    // 0x10
    char _unk0x14[0x1C];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x6];
    void* p70;                          // 0x70
    char _unk0x78[0x1E];
    int n96;                            // 0x96
    int n9A;                            // 0x9A
    char _unk0x9E[0x2];
    int nA0;                            // 0xA0
    char _unk0xA4[0x14];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xB];
    D2Coord aC8[123];
    D2Coord n2B4;                       // 0x2B4
    D2Coord a2B8[50];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
#pragma pack(pop)
struct Object_140A66E60_1
{
    int n00;                            // 0x00
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
D2Vector sub_0000000140388C40(D2Vector const&, D2Vector const&);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
float sub_0000000140508DE0(D2Vector const&, D2Vector const&);   // 0x0000000140508DE0
// iblis: differs the records it takes are written out in this unit
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
D2Coord sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
// iblis: differs the records it takes are written out in this unit
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A65B80(UNIT*, int);   // 0x0000000140A65B80
int sub_0000000140A66A10(D2DynamicPathStrc*, D2FixedCoord*);   // 0x0000000140A66A10
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A66B70(D2DynamicPathStrc*, D2FixedCoord, D2FixedCoord*, Object_140A66B70_3*);   // 0x0000000140A66B70
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A66DD0(D2DynamicPathStrc*, UNIT*);   // 0x0000000140A66DD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AD31A0(D2Coord, D2Coord, D2Coord*, int, float*);   // 0x0000000140AD31A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD4140(void*);   // 0x0000000140AD4140
// iblis: differs the types here are placeholders, and the code is the same
D2Vector sub_0000000140B085C0(D2Coord);   // 0x0000000140B085C0
// iblis: differs the records it takes are written out in this unit
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A66E60
int sub_0000000140A66E60(Object_140A66E60* pArg1, D2FixedCoord* pArg2, Object_140A66E60_1* pArg3)
{
    UNIT* pLocal1 = (UNIT*)pArg1->p40;
    pArg1->n68 = 0;
    pArg3->n00 = 0;
    int nLocal2 = pArg1->n48 & 0x40000;
    if (!pArg1->n96 && !pArg1->n9A)
    {
        pArg1->n34 = 0;
        pArg1->n30 = 0;
        pArg2->nX = (pArg1->tPosition.nX & 0xFFFF0000) + 0x8000;
        pArg2->nY = (pArg1->tPosition.nY & 0xFFFF0000) + 0x8000;
        return 0;
    }
    D2FixedCoord tDelta;
    int nLocal3 = sub_0000000140A66A10((D2DynamicPathStrc*)pArg1, &tDelta);
    D2FixedCoord tPosition = pArg1->tPosition;
    D2FixedCoord tNext;
    tNext.nX = tPosition.nX + tDelta.nX;
    tNext.nY = tPosition.nY + tDelta.nY;
    D2Coord tOldTile;
    tOldTile.wX = (unsigned short)((unsigned int)tPosition.nX >> 16);
    tOldTile.wY = (unsigned short)((unsigned int)tPosition.nY >> 16);
    D2Coord tNewTile;
    tNewTile.wX = (unsigned short)((unsigned int)tNext.nX >> 16);
    tNewTile.wY = (unsigned short)((unsigned int)tNext.nY >> 16);
    if (tOldTile.wX != tNewTile.wX || tOldTile.wY != tNewTile.wY)
    {
        if (pArg1->nBC)
        {
            switch (pArg1->n50)
            {
            case 8:
            case 11:
                break;
            default:
                --pArg1->nBC;
            }
        }
        if (sub_0000000140A66B70((D2DynamicPathStrc*)pArg1, tDelta, pArg2, (Object_140A66B70_3*)pArg3))
        {
            if (sub_0000000140A66DD0((D2DynamicPathStrc*)pArg1, (UNIT*)pLocal1))
            {
                pArg1->tPosition = *pArg2;
                unsigned char nLocal6 = 0;
                bool nLocal7 = g_0000000149947545 && pLocal1->eType == 1 && pArg1->nB8 >= 0 && pArg1->n380 > 0;
                if (nLocal7)
                {
                    D2Coord tSuggested = pArg1->a2B8[pArg1->n380 - 1];
                    if (tSuggested.wX != pArg1->tTarget.wX || tSuggested.wY != pArg1->tTarget.wY)
                    {
                        pArg1->tTarget = tSuggested;
                    }
                    sub_0000000140AD4140(pArg1);
                    pArg1->n381 = 1;
                    int nVelocity = sub_00000001409E86B0(sub_00000001409F41F0((UNIT*)pLocal1));
                    nLocal6 = PATH_CalculatePath(pArg1, pLocal1, 0, 1) ? true : false;
                    if (nLocal6)
                    {
                        return 0;
                    }
                    else
                    {
                        if (pArg1->nA0 != nVelocity)
                        {
                            pArg1->nA0 = nVelocity;
                        }
                    }
                }
                if (!nLocal6)
                {
                    D2Coord tLast = pArg1->aC8[pArg1->n34 - 1];
                    int nType = UnitGetType((UNIT*)pLocal1);
                    D2Coord tCurrent = sub_00000001409E8CC0(pArg1);
                    D2Vector tCurrentVector = sub_0000000140B085C0(tCurrent);
                    D2Coord tStep = pArg1->aC8[pArg1->n30];
                    D2Vector tStepVector = sub_0000000140B085C0(tStep);
                    if (!nType)
                    {
                                                LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 663, "Repathing %s player %lu from coordinate (%d, %d) to target coordinate (%lu, %lu)", pArg1->n48 & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId, sub_00000001409E8C20(pArg1), sub_00000001409E8C70(pArg1), tLast.wX, tLast.wY);
                        int nLocal11 = 4;
                        if (!pArg1->p70 || PATH_ComputeSquaredDistance(tLast.wX, tLast.wY, UnitGetGameX((UNIT*)pArg1->p70), (unsigned int)UnitGetGameY((UNIT*)pArg1->p70) <= 4))
                        {
                            LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 676, "Using existing path as suggestion when repathing %s player %lu", pArg1->n48 & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                            D2Coord nLocal12 = sub_00000001409E8CC0(pArg1);
                            pArg1->n2B4 = nLocal12;
                            int newPathLength = pArg1->n34 - pArg1->n30;
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp"
                            D2_ASSERT_TEXT(newPathLength <= 50, "newPathLength <= PATH_MAX_BUFFER_NODES");
                            memcpy(pArg1->a2B8, &pArg1->aC8[pArg1->n30], (long long)newPathLength << 2);
                            pArg1->n380 = (unsigned char)newPathLength;
                            pArg1->n381 = 1;
                        }
                    }
                    int nResult = sub_0000000140A65B80((UNIT*)pLocal1, pArg1->p70 != 0);
                    if (nResult && !nType)
                    {
                        D2Coord nLocal13 = pArg1->aC8[pArg1->n30];
                        D2Vector tNewVector = sub_0000000140B085C0(nLocal13);
                        int bValid = 1;
                        D2Vector tOldWay = sub_0000000140388C40(tStepVector, tCurrentVector);
                        D2Vector tNewWay = sub_0000000140388C40(tNewVector, tCurrentVector);
                        if (-1.1920929e-07f > sub_0000000140508DE0(tNewWay, tOldWay))
                        {
                            LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 708, "Invalidating new repath results for %s player %lu, because they move the player backward", pArg1->n48 & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                            bValid = 0;
                        }
                        else
                        {
                            float fDeviation = 0.0f;
                            int nLocal17 = sub_0000000140AD31A0(tStep, tCurrent, pArg1->aC8, pArg1->n34, &fDeviation);
                            float fLocal18 = 2.0f;
                            if (fDeviation > 2.0f)
                            {
                                LogWrite("Path", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 727, "Invalidating new repath results for %s player %lu, because the immediate path deviates too much", pArg1->n48 & 16 ? (void*)"client" : (void*)"server", pLocal1->dwId);
                                bValid = 0;
                            }
                        }
                        if (!bValid)
                        {
                            pArg1->n30 = pArg1->n34;
                            return 0;
                        }
                    }
                    return !nResult;
                }
            }
            else
            {
                pArg1->n30 = pArg1->n34;
                return 0;
            }
        }
    }
    *pArg2 = tNext;
    if (nLocal3)
    {
        ++pArg1->n30;
        while (pArg1->n30 < pArg1->n34 && pArg1->aC8[pArg1->n30].wX == pArg1->aC8[pArg1->n30 - 1].wX && pArg1->aC8[pArg1->n30].wY == pArg1->aC8[pArg1->n30 - 1].wY)
        {
            ++pArg1->n30;
        }
        return 1;
    }
    return 0;
}
