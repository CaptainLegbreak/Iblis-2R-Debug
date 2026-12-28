// Source/D2Client/UI/Widgets/HirelingSkillIconWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct Object_140743F90;
struct Object_140744860;
struct Object_140744860_Arg2;
struct Object_1415B7850;
struct Object_1415E6640;
struct Object_143F83560;
struct Object_143F83560_1;
struct Object_143F837A0;
struct Object_143F837A0_1;
struct Object_143F83860;
struct Object_143F83860_1;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1415E6640
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x29F];
    unsigned char n938;                     // 0x938
};
struct Object_143F83560
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x27F];
    unsigned char n918;                     // 0x918
    char _unk0x919[0xF];
    unsigned char n928;                     // 0x928
    char _unk0x929[0x37];
    int n960;                               // 0x960
    int n964;                               // 0x964
    int n968;                               // 0x968
    int n96C;                               // 0x96C
};
struct Object_143F83560_1
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_143F837A0
{
    long long _unk0x00[75];
};
struct Object_143F837A0_1
{
    char _unk0x00[0x6C0];
    unsigned char n6C0;                 // 0x6C0
    char _unk0x6C1[0x9F];
    int n760;                           // 0x760
    char _unk0x764[0x1FC];
    int n960;                           // 0x960
    int n964;                           // 0x964
    int n968;                           // 0x968
    int n96C;                           // 0x96C
};
struct Object_143F83860
{
    char _unk0x00[0x258];
};
struct Object_143F83860_1
{
    char _unk0x00[0x6C0];
    Object_143F83860 t6C0;                  // 0x6C0
};

extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type





// 0x0000000143F83560
void sub_0000000143F83560(Object_143F83560* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = -1;
    pArg1->n960 = nArg3;
    pArg1->n964 = nArg4;
    pArg1->n968 = nArg5;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_143F83560_1* pLocal3 = (Object_143F83560_1*)sub_000000014038E6C0(nLocal2, pArg1->n960);
    if (pLocal3)
    {
        nLocal1 = pLocal3->n07;
        if (nLocal1 >= 0)
        {
            D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, pArg1->n960);
            pArg1->n96C = pLocal4 ? pLocal4->nAiRating : 0;
            Object_1415B7850* pLocal5 = (Object_1415B7850*)(&pArg1->n558);
            sub_00000001415B7850(pLocal5, nLocal1);
            Buffer tLocal6;
            String_000000014005D040(&pArg1->n698, sub_0000000143F837A0((Object_143F837A0_1*)pArg1, &tLocal6, pArg2));
            ((void(*)(Buffer&))FreeBuffer)(tLocal6);
            if (pArg1->n968 < pArg1->n96C)
            {
                Object_140744860* pLocal7 = (Object_140744860*)(&pArg1->n558);
                ((void(*)(Object_140744860*, Object_140744860_Arg2))sub_0000000140744860)(pLocal7, *(Object_140744860_Arg2*)(&pArg1->n928));
                return;
            }
            Object_140744860* pLocal8 = (Object_140744860*)(&pArg1->n558);
            ((void(*)(Object_140744860*, Object_140744860_Arg2))sub_0000000140744860)(pLocal8, *(Object_140744860_Arg2*)(&pArg1->n918));
        }
    }
}

// 0x0000000143F837A0
void* sub_0000000143F837A0(Object_143F837A0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_143F837A0*)(&pArg1->n6C0) = *(Object_143F837A0*)g_000000014ABD0140;
    if (pArg1->n968 < pArg1->n96C)
    {
        pArg1->n760 = 1;
    }
    sub_0000000140849AB0(pArg2, pArg3, pArg1->n960, pArg1->n964, pArg1->n968, 0, pArg1->n760);
    return pArg2;
}

// 0x0000000143F83860
void* sub_0000000143F83860(Object_143F83860_1* pArg1, Object_143F83860* pArg2)
{
    *pArg2 = pArg1->t6C0;
    return pArg2;
}

// 0x0000000143F83AC0
void sub_0000000143F83AC0(Object_1415E6640* pArg1)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n938));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n698));
    sub_0000000140743F90((Object_140743F90*)(&pArg1->n558));
    sub_00000001415E6640(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F83BA0
