// Source/D2Client/UI/Widgets/ShowItemsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "tracy/Tracy.hpp"
#include <intrin.h>
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Object_143F926B0;

enum class Byte : unsigned char {};

struct Object_143F926B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
extern char g_00000001489D5670[];   // 0x00000001489D5670


struct Object_143F924D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

// 0x0000000143F924D0
void ShowItemsPanel::Draw() const
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ShowItemsPanel.cpp"
    ZoneScoped;
    ZoneText((const char*)c_str(&((Object_143F924D0_1*)this)->n08), strlen((const char*)c_str(&((Object_143F924D0_1*)this)->n08)));
    if (sub_0000000140336790())
    {
        sub_0000000143FC3C70(sub_0000000143FC3BF0());
    }
    else
    {
        sub_0000000143FBF6E0(sub_0000000143FBF660());
    }
    sub_0000000140406AA0();
    ((ShowItemsPanel*)this)->Draw_1415B0380();
}

// 0x0000000143F92590
void sub_0000000143F92590(ShowItemsPanel* pThis)
{
    unsigned char nLocal1 = 0;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    unsigned char nLocal5;
    if (Byte(sub_0000000142A47E70(sub_0000000140452B80())) == Byte(2) && (nLocal5 = (pLocal3 = sub_00000001403622E0((void*)(long long)pThis->m_showDurationMilliseconds), (pLocal2 = (pLocal4 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal4, pThis->p168)), sub_0000000140388CF0((long long)pLocal2, (long long)pLocal3)))))
    {
        sub_00000001406BD7F0(0, 0);
        nLocal1 = 1;
    }
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    unsigned char nLocal9;
    if (Byte(sub_0000000142A47E70(sub_0000000140452C80())) == Byte(2) && (nLocal9 = (pLocal7 = sub_00000001403622E0((void*)(long long)pThis->m_showDurationMilliseconds), (pLocal6 = (pLocal8 = (void*)TIME_GetNanoseconds(), sub_000000014037A6E0(pLocal8, pThis->p170)), sub_0000000140388CF0((long long)pLocal6, (long long)pLocal7)))))
    {
        sub_00000001406BD7F0(1, 0);
        nLocal1 = 1;
    }
    if (nLocal1)
        sub_0000000140406490();
}

// 0x0000000143F926B0
void sub_0000000143F926B0(ShowItemsPanel* pThis, Object_143F926B0* pArg2)
{
    Object_143F926B0* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"ShowItemsPanelMessage", (void*)21)))
    {
        Object_140365B90 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"ResetTimerFiltered", (void*)18))))
        {
            void* pLocal5 = (void*)TIME_GetNanoseconds();
            pThis->p168 = pLocal5;
        }
        else
        {
            void* pLocal6 = &pArg2->n88;
            Object_140365B90 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ResetTimerUnfiltered", (void*)20)))
            {
                void* pLocal8 = (void*)TIME_GetNanoseconds();
                pThis->p170 = pLocal8;
            }
        }
    }
    pThis->OnMessage(pArg2);
}

// 0x0000000143F92AD0
void* sub_0000000143F92AD0(ShowItemsPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489D5670;
    __stosb((unsigned char*)(&pThis->p168), 0, 8);
    __stosb((unsigned char*)(&pThis->p170), 0, 8);
    return pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 
