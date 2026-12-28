// Source/D2Client/UI/Widgets/RunButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct Object_140385240;
struct Object_143F58B80;


struct Object_143F58B80
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
};

extern unsigned char g_00000001489C8FD0;   // 0x00000001489C8FD0
extern char g_00000001489C9138[];   // 0x00000001489C9138





// 0x0000000143F587E0
void sub_0000000143F587E0(RunButtonWidget* pThis, unsigned char nArg2)
{
    bool bLocal1 = nArg2 && sub_0000000140336790();
    if ((nArg2 ? !sub_00000001403681E0() ? 1 : 0 : sub_00000001403681E0()) != 0)
    {
        void* pLocal2;
        Object_140385240* pLocal3 = (Object_140385240*)(&pLocal2);
        void* pLocal4 = sub_0000000140385240(pLocal3, g_00000001489C8FD0);
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        void* pLocal7 = sub_00000001403851E0(pLocal6, &pThis->m_activeHoveredFrame);
        sub_00000001415DAFF0((D2UIWidgetStrc*)pThis, bLocal1 ? pThis->m_activePressedFrame : pThis->m_activeNormalFrame, pThis->m_activePressedFrame, pLocal7, pLocal4);
        return;
    }
    void* pLocal9;
    Object_140385240* pLocal10 = (Object_140385240*)(&pLocal9);
    void* pLocal11 = sub_0000000140385240(pLocal10, g_00000001489C8FD0);
    void* pLocal12;
    void* pLocal13 = &pLocal12;
    void* pLocal14 = sub_00000001403851E0(pLocal13, &pThis->m_inactiveHoveredFrame);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pThis, bLocal1 ? pThis->m_inactivePressedFrame : pThis->m_inactiveNormalFrame, pThis->m_inactivePressedFrame, pLocal14, pLocal11);
}

// 0x0000000143F58B80
void* sub_0000000143F58B80(RunButtonWidget* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C9138;
    pThis->m_inactiveNormalFrame = 0;
    pThis->m_inactivePressedFrame = 1;
    pThis->m_inactiveHoveredFrame = -1;
    pThis->m_activeNormalFrame = 2;
    pThis->m_activePressedFrame = 3;
    pThis->m_activeHoveredFrame = -1;
    return (Object_143F58B80*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F58D30
