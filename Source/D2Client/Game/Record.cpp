// Source/D2Client/D2GameStrc/Record.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct D2DrlgActStrc;
struct Group_1403F5880_4;
struct Interface_1403F5BB0;
struct D2RecordHolderStrc;
struct Object_1403F5880;
struct Object_1403F5C40_3;


struct Object_1403F5880
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Group_1403F5880_4
{
    Object_1403F5880 tLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
};
struct Interface_1403F5BB0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct D2RecordHolderStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3E7F];
    int n3E80;                              // 0x3E80
    int nRecordReadCurr;                              // 0x3E84
    void* p3E88;                            // 0x3E88
};
struct Object_1403F5C40_3
{
    long long _unk0x00[3];
};

extern D2RecordHolderStrc* sgptHolderCurr;   // 0x000000014994F6B0
// iblis: differs the same type under the name its use shows
extern int g_0000000149D39C3C;   // 0x0000000149D39C3C
extern int g_0000000149D39C50;   // 0x0000000149D39C50
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D35DA0[];   // 0x0000000149D35DA0
extern int g_0000000149D39C48;   // 0x0000000149D39C48
extern int g_0000000149D39C40;   // 0x0000000149D39C40
extern int g_0000000149D39C44;   // 0x0000000149D39C44
extern int g_0000000149D39C4C;   // 0x0000000149D39C4C
extern char g_0000000145BDEE7B[];   // 0x0000000145BDEE7B
extern char g_0000000149D39C30[];   // 0x0000000149D39C30
extern int g_0000000149D39C34;   // 0x0000000149D39C34
extern int g_0000000149D39C38;   // 0x0000000149D39C38


static void sub_00000001403F5BB0();
static void sub_00000001403F5C40(int nArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_00000001403F5DA0();


// 0x00000001403F56D0
void sub_00000001403F56D0()
{
    if (!g_0000000149D39C50)
    {
        return;
    }
    if (!sgptHolderCurr)
    {
        return;
    }
    int nLocal1 = GameGetFrameCount();
    if (nLocal1 >= g_0000000149D39C3C)
    {
        g_0000000149D39C50 = 0;
        return;
    }
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
    BC_ASSERT_TEXT(sgptHolderCurr->nRecordReadCurr < 500, "sgptHolderCurr->nRecordReadCurr < RECORDS_PER_HOLDER");
    if (!sgptHolderCurr->p3E88 && sgptHolderCurr->n3E80 == sgptHolderCurr->nRecordReadCurr)
    {
        return;
    }
    Object_1403F5FD0* pLocal2 = (Object_1403F5FD0*)(&((Object_1403F5FD0*)sgptHolderCurr)[sgptHolderCurr->nRecordReadCurr]);
    while (pLocal2->nFrame <= nLocal1)
    {
        sub_00000001403F5FD0((Object_1403F5FD0*)pLocal2);
        ++sgptHolderCurr->nRecordReadCurr;
        if (!sgptHolderCurr->p3E88 && sgptHolderCurr->n3E80 == sgptHolderCurr->nRecordReadCurr)
        {
            break;
        }
        if (sgptHolderCurr->nRecordReadCurr >= 500)
        {
            sgptHolderCurr = (D2RecordHolderStrc*)sgptHolderCurr->p3E88;
        }
        if (!sgptHolderCurr)
        {
            break;
        }
        pLocal2 = (Object_1403F5FD0*)(&((Object_1403F5FD0*)sgptHolderCurr)[sgptHolderCurr->nRecordReadCurr]);
    }
}

// 0x00000001403F5880
void sub_00000001403F5880()
{
    g_0000000149D39C48 = 0;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"Record.dr1", 4, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    D2RecordHolderStrc* pLocal3 = (D2RecordHolderStrc*)g_0000000149D35DA0;
    Group_1403F5880_4 tGroup4;

    tGroup4.tLocal4.n00 = 1;
    tGroup4.tLocal4.n04 = 1;
    while (pLocal3->p3E88)
    {
        ++tGroup4.tLocal4.n04;
        pLocal3 = (D2RecordHolderStrc*)pLocal3->p3E88;
    }
    tGroup4.nLocal5 = (tGroup4.tLocal4.n04 - 1) * 500 + pLocal3->n3E80;
    tGroup4.nLocal6 = GameGetFrameCount();
    tGroup4.nLocal7 = sub_000000014090D480(gpGlobal_007A0634);
    int nLocal8 = 20;
    int nLocal10;
    int nLocal9 = bcWriteFile(&pLocal1, &nLocal8, 4, &nLocal10);
    int nLocal11 = bcWriteFile(&pLocal1, &tGroup4.tLocal4, 20, &nLocal10);
    pLocal3 = (D2RecordHolderStrc*)g_0000000149D35DA0;
    while (pLocal3)
    {
        int nLocal12 = bcWriteFile(&pLocal1, &pLocal3->n00, (int)((long long)pLocal3->n3E80 * 32), &nLocal10);
        pLocal3 = (D2RecordHolderStrc*)pLocal3->p3E88;
    }
    sub_0000000143790650(&pLocal1);
}

// 0x00000001403F5A20
void sub_00000001403F5A20(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (g_0000000149D39C48 == 0)
        return;
    switch ((unsigned int)nArg1)
    {
    case 1:
    case 2:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
        sub_00000001403F5C40(nArg1, pArg2, pArg3, pArg4);
    }
}

// 0x00000001403F5AD0
void sub_00000001403F5AD0()
{
    if (g_0000000149D39C44 != 0)
    {
        g_0000000149D39C44 = 0;
        return;
    }
    g_0000000149D39C4C = 1;
    sub_00000001403F5DA0();
    sub_0000000140B96F80(g_0000000149D39C40);
}

// 0x00000001403F5BB0
static void sub_00000001403F5BB0()
{
    void* pLocal1 = sub_00000001436E8960();
    D2RecordHolderStrc* pLocal2 = (D2RecordHolderStrc*)((Interface_1403F5BB0*)pLocal1)->vf1(0x3E90, 16);
    pLocal2->n3E80 = 0;
    pLocal2->nRecordReadCurr = 0;
    ((D2RecordHolderStrc*)sgptHolderCurr)->p3E88 = pLocal2;
    pLocal2->p3E88 = 0;
    sgptHolderCurr = (D2RecordHolderStrc*)pLocal2;
}

// 0x00000001403F5C40
static void sub_00000001403F5C40(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (((D2RecordHolderStrc*)sgptHolderCurr)->n3E80 >= 500)
    {
        sub_00000001403F5BB0();
    }
    Object_1403F5FD0* pLocal1 = (Object_1403F5FD0*)(&((Object_1403F5FD0*)sgptHolderCurr)[((D2RecordHolderStrc*)sgptHolderCurr)->n3E80]);
    ++((D2RecordHolderStrc*)sgptHolderCurr)->n3E80;
    if (sub_0000000140368D00())
    {
        return;
    }
    pLocal1->nFrame = GameGetFrameCount();
    pLocal1->n04 = nArg1;
    switch ((unsigned int)nArg1)
    {
    case 1:
    case 6:
    case 10:
    case 11:
    case 12:
    case 14:
        pLocal1->p08 = pArg2;
        pLocal1->p10 = pArg3;
        pLocal1->p18 = pArg4;
        break;
    case 2:
    case 8:
    case 9:
    {
        void* pLocal2 = pArg2;
        *(Object_1403F5C40_3*)(&pLocal1->p08) = *(Object_1403F5C40_3*)pLocal2;
    }
    }
}

// 0x00000001403F5DA0
static void sub_00000001403F5DA0()
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"Record.dr1", 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal4;
    int nLocal5;
    int nLocal3 = bcReadFile(&pLocal1, &nLocal4, 4, &nLocal5);
    if ((unsigned long long)nLocal4 != 20)
    {
        bcDisplayError((void*)"Bad file size: \"Record.dr1\"", (void*)"nFileHeaderSize != sizeof(sgtReadFileHeader)", g_0000000145BDEE7B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp", 236, 0);
        sub_0000000143790650(&pLocal1);
        return;
    }
    int nLocal6 = bcReadFile(&pLocal1, g_0000000149D39C30, 20, &nLocal5);
    if (*(int*)g_0000000149D39C30 != 1)
    {
        g_0000000149D39C4C = 0;
        g_0000000149D39C50 = 0;
        sub_0000000143790650(&pLocal1);
        return;
    }
    D2RecordHolderStrc* pLocal7 = (D2RecordHolderStrc*)g_0000000149D35DA0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < g_0000000149D39C34; ++nLocal9)
    {
        if (nLocal9)
        {
            sub_00000001403F5BB0();
        }
        if (nLocal8 + 500 >= g_0000000149D39C38)
        {
            ((D2RecordHolderStrc*)sgptHolderCurr)->n3E80 = g_0000000149D39C38 - nLocal8;
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
            BC_ASSERT_TEXT(nLocal9 + 1 == g_0000000149D39C34, "i + 1 == sgtReadFileHeader.nHolders");
        }
        else
        {
            ((D2RecordHolderStrc*)sgptHolderCurr)->n3E80 = 500;
        }
        nLocal8 += ((D2RecordHolderStrc*)sgptHolderCurr)->n3E80;
        int nLocal10 = bcReadFile(&pLocal1, &((D2RecordHolderStrc*)sgptHolderCurr)->n00, (int)((long long)pLocal7->n3E80 * 32), &nLocal5);
    }
    sgptHolderCurr = (D2RecordHolderStrc*)g_0000000149D35DA0;
    sub_0000000143790650(&pLocal1);
}

// 0x00000001403F5FD0
bool sub_00000001403F5FD0(Object_1403F5FD0* ptRecord)
{
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Record.cpp"
    BC_ASSERT_TEXT(ptRecord->nFrame == GameGetFrameCount(), "ptRecord->nFrame == (int)GameGetFrameCount()");
    switch ((unsigned int)ptRecord->n04)
    {
    case 1:
    case 6:
    case 10:
    case 11:
    case 12:
    case 14:
        sub_00000001403E7F20(ptRecord->n04, ptRecord->p08, ptRecord->p10, ptRecord->p18, nullptr);
        break;
    case 2:
    case 8:
    case 9:
        return sub_00000001403E7F20(ptRecord->n04, &ptRecord->p08, nullptr, nullptr, nullptr);
    }
}

// 0x00000001403F60F0
void sub_00000001403F60F0(void* pArg1, int nArg2, void* pArg3)
{
    sub_00000001403F5880();
}

