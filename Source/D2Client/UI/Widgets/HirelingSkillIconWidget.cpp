// Source/D2Client/UI/Widgets/HirelingSkillIconWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct Object_140743F90;
struct Object_140744860_Arg2;
struct Object_1415B7850;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};

extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type


// 0x0000000143F83560
void sub_0000000143F83560(HirelingSkillIconWidget* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = -1;
    pArg1->n960 = nArg3;
    pArg1->n964 = nArg4;
    pArg1->n968 = nArg5;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillDescTxt* pLocal3 = (D2SkillDescTxt*)sub_000000014038E6C0(nLocal2, pArg1->n960);
    if (pLocal3)
    {
        nLocal1 = pLocal3->hireableiconcel;
        if (nLocal1 >= 0)
        {
            D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, pArg1->n960);
            pArg1->n96C = pLocal4 ? pLocal4->reqlevel : 0;
            Object_1415B7850* pLocal5 = (Object_1415B7850*)(&pArg1->n558);
            sub_00000001415B7850(pLocal5, nLocal1);
            Buffer tLocal6;
            String_000000014005D040(&pArg1->n698, sub_0000000143F837A0(pArg1, &tLocal6, pArg2));
            ((void(*)(Buffer&))FreeBuffer)(tLocal6);
            if (pArg1->n968 < pArg1->n96C)
            {
                AbstractImageWidget* pLocal7 = (AbstractImageWidget*)(&pArg1->n558);
                ((void(*)(AbstractImageWidget*, Object_140744860_Arg2))sub_0000000140744860)(pLocal7, *(Object_140744860_Arg2*)(&pArg1->n928));
                return;
            }
            AbstractImageWidget* pLocal8 = (AbstractImageWidget*)(&pArg1->n558);
            ((void(*)(AbstractImageWidget*, Object_140744860_Arg2))sub_0000000140744860)(pLocal8, *(Object_140744860_Arg2*)(&pArg1->n918));
        }
    }
}

// 0x0000000143F837A0
void* sub_0000000143F837A0(HirelingSkillIconWidget* pArg1, void* pArg2, void* pArg3)
{
    *(Object_14040DFB0*)(&pArg1->n6C0) = *(Object_14040DFB0*)g_000000014ABD0140;
    if (pArg1->n968 < pArg1->n96C)
    {
        pArg1->n760 = 1;
    }
    sub_0000000140849AB0(pArg2, pArg3, pArg1->n960, pArg1->n964, pArg1->n968, 0, pArg1->n760);
    return pArg2;
}

// 0x0000000143F83860
void* sub_0000000143F83860(HirelingSkillIconWidget* pArg1, Object_14040DFB0* pArg2)
{
    *pArg2 = (*(Object_14040DFB0*)&pArg1->n6C0);
    return pArg2;
}

// 0x0000000143F83AC0
void sub_0000000143F83AC0(HirelingSkillIconWidget* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_skillIconFilename.pData));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n698));
    sub_0000000140743F90((Object_140743F90*)(&pThis->n558));
    sub_00000001415E6640(pThis);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F83BA0
