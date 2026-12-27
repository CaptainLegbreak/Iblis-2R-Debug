// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct D2Coord
{
    unsigned short wX;                  // 0x00
    unsigned short wY;                  // 0x02
};
struct D2Vector
{
    float x;                            // 0x00
    float y;                            // 0x04
};
struct PathPoints { char _bytes[0x138]; };
struct PathBlock4 { unsigned short _values[2]; };
struct PathBlock8 { char _bytes[8]; };
#pragma pack(push, 2)
// 0x00000001409F2400 thunk ctor:PathState
struct PathState
{
    PathPoints tPoints;                 // 0x00
    int nCount = 0;                     // 0x138
    int nIndex = -1;                    // 0x13C
    PathBlock4 t140 = {};               // 0x140
    PathBlock4 t144 = {};               // 0x144
    unsigned char n148 = 0;             // 0x148
    PathBlock4 t14A = {};               // 0x14A
};
struct PathCorrection
{
    unsigned char n00 = 0;              // 0x00
    PathState t02 = {};                 // 0x02
    PathState t150 = {};                // 0x150
    PathState a29E[8] = {};             // 0x29E
    int nD0E = 0;                       // 0xD0E
    unsigned char nD12 = 0;             // 0xD12
    PathState tD14 = {};                // 0xD14
    unsigned char nE62 = 0;             // 0xE62
    D2Coord tE64 = {};                  // 0xE64
    D2Coord tE68 = {};                  // 0xE68
    PathState tE6C = {};                // 0xE6C
    PathBlock8 tFBA = {};               // 0xFBA
    PathBlock8 tFC2 = {};               // 0xFC2
};
#pragma pack(pop)
struct SnapshotCollection
{
    char _unk0x00[0x166];
    PathCorrection t166;                // 0x166
};
struct PathTrail
{
    D2Coord tStart;                     // 0x00
    D2Coord a04[50];                    // 0x04
    unsigned char nCC;                  // 0xCC
    unsigned char nCD;                  // 0xCD
};
#pragma pack(push, 1)
struct Object_140AD3560
{
    char _unk0x00[0x10];
    D2Coord tTarget;                    // 0x10
    char _unk0x14[0x1C];
    int n30;                            // 0x30
    int nPathLength;                    // 0x34
    char _unk0x38[0x38];
    void* p70;                          // 0x70
    char _unk0x78[0x16];
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    char _unk0x96[0x32];
    D2Coord aC8[50];                    // 0xC8
    char _unk0x190[0x124];
    PathTrail t2B4;                     // 0x2B4
    char _unk0x382[0x6];
    SnapshotCollection* snapshotCollection;   // 0x388
};
#pragma pack(pop)
struct Object_140AD3560_9
{
    int _unk0x00[89];
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
float sub_0000000140508DE0(D2Vector const&, D2Vector const&);   // 0x0000000140508DE0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140534B80(D2Vector const&);   // 0x0000000140534B80
// iblis: differs the records it takes are written out in this unit
int const& sub_0000000140618580(int const&, int const&);   // 0x0000000140618580
// iblis: differs the records it takes are written out in this unit
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
void sub_0000000140AD4B50(D2Vector, D2Coord, D2Coord, D2Coord*, int, int, PathCorrection*, D2Coord*, int*);   // 0x0000000140AD4B50
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD6C90(void*, int, D2Coord, D2Coord, PathState*);   // 0x0000000140AD6C90
// iblis: differs the records it takes are written out in this unit
void sub_0000000140AD7040(void*, void*, void*, void*);   // 0x0000000140AD7040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AD7240(void*, void*, void*);   // 0x0000000140AD7240
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140AD7370(void*, void*, unsigned int, unsigned char*, D2Coord*);   // 0x0000000140AD7370
// iblis: differs the records it takes are written out in this unit
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140AD3560
void sub_0000000140AD3560(void* pArg1, Object_140AD3560* pArg2, PathTrail* pArg3, int nArg4, unsigned char nArg5)
{
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(pArg2->snapshotCollection, "hPath->snapshotCollection");
    if (sub_00000001409E96E0((Object_1409E96E0*)pArg2) == 17)
    {
        return;
    }
    SnapshotCollection* pCollection = pArg2->snapshotCollection;
    pCollection->t166 = PathCorrection{};
    pCollection->t166.n00 = 1;
    LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x782, "[%u] Path correction received for tick %u, going from (%lu, %lu) to (%lu, %lu)", sub_0000000140367DA0(), nArg4, pArg3->tStart.wX, pArg3->tStart.wY, pArg3->a04[pArg3->nCC - 1].wX, pArg3->a04[pArg3->nCC - 1].wY);
    D2Coord tCurrent;
    tCurrent.wX = (unsigned short)sub_00000001409E8C20(pArg2);
    tCurrent.wY = (unsigned short)sub_00000001409E8C70(pArg2);
    D2Vector tDirection;
    tDirection.x = (float)pArg2->n8E;
    tDirection.y = (float)pArg2->n92;
    tDirection = sub_0000000140534B80(tDirection);
    pCollection->t166.tE68 = tCurrent;
    sub_0000000140AD6C90(pArg2->aC8, pArg2->nPathLength - 1, tCurrent, pArg2->tTarget, &pCollection->t166.t02);
    pCollection->t166.t02.nCount = pArg2->n30;
    Object_140AD3560_9 tLocal7 = {};
    sub_0000000140AD7040(pArg1, pArg2, pArg3, &tLocal7);
    D2Coord tFirst = {};
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = sub_0000000140AD7370(pArg1, pArg2, nArg4, &nLocal8, &tFirst);
    unsigned char nLocal10 = 0;
    if (!nLocal9 && nArg5)
    {
        if (nLocal8)
        {
#line 1963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
            D2_ASSERT_TEXT(pArg2->nPathLength <= 50, "hPath->nPathLength <= PATH_MAX_BUFFER_NODES");
            pArg3->tStart = tFirst;
            pArg3->nCC = (unsigned char)sub_0000000140618580(pArg2->nPathLength, 50);
            memcpy(pArg3->a04, pArg2->aC8, (long long)pArg2->nPathLength << 2);
            pCollection->t166.nD12 = 1;
            sub_0000000140AD6C90(pArg3->a04, pArg3->nCC - 1, pArg3->tStart, pArg3->a04[pArg3->nCC - 1], &pCollection->t166.tD14);
        }
        int nLocal11 = pArg2->n30;
        D2Coord tFrom = nLocal11 > 0 ? pArg3->a04[nLocal11 - 1] : pArg3->tStart;
        if (nLocal11 < pArg3->nCC && (tFrom.wX != pArg3->a04[pArg3->nCC - 1].wX || tFrom.wY != pArg3->a04[pArg3->nCC - 1].wY))
        {
            PathCorrection* pCorrection = nullptr;
            pCorrection = &pCollection->t166;
            sub_0000000140AD4B50(tDirection, tCurrent, tFrom, pArg3->a04, pArg3->nCC, nLocal11, pCorrection, &tFrom, &nLocal11);
        }
        if (nLocal11 < pArg3->nCC)
        {
            pArg3->tStart = tFrom;
            pArg3->nCC = (unsigned char)(pArg3->nCC - nLocal11);
            pArg2->t2B4 = *pArg3;
            memcpy(pArg2->t2B4.a04, &pArg3->a04[nLocal11], (long long)pArg3->nCC << 2);
            nLocal10 = 1;
            pCollection->t166.tE64 = tFrom;
        }
    }
    sub_0000000140AD7240(pArg1, pArg2, &tLocal7);
    if (nLocal10)
    {
        if (!nLocal8)
        {
            D2Coord tLast = pArg2->t2B4.a04[pArg2->t2B4.nCC - 1];
            if (!pArg2->p70 && (tLast.wX != pArg2->tTarget.wX || tLast.wY != pArg2->tTarget.wY))
            {
                D2Vector tWay;
                tWay.x = (float)(tLast.wX - tCurrent.wX);
                tWay.y = (float)(tLast.wY - tCurrent.wY);
                bool nLocal12 = 0.0f > sub_0000000140508DE0(tWay, tDirection);
                if (!nLocal12)
                {
                    pArg2->tTarget = tLast;
                }
            }
        }
        LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x80E, "[%u] Repathing from (%d, %d) to (%d, %d) using correction from tick %u", sub_0000000140367DA0(), sub_00000001409E8C20(pArg2), sub_00000001409E8C70(pArg2), sub_00000001409E9060((D2DynamicPathStrc*)pArg2), sub_00000001409E9090((D2DynamicPathStrc*)pArg2), nArg4);
        PATH_CalculatePath(pArg2, pArg1, 0, 1);
        pCollection->t166.nE62 = 1;
        sub_0000000140AD6C90(pArg2->aC8, pArg2->nPathLength - 1, tCurrent, pArg2->tTarget, &pCollection->t166.tE6C);
        return;
    }
    LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x823, "[%u] Correction from tick %u ultimately disregarded", sub_0000000140367DA0(), nArg4);
}
