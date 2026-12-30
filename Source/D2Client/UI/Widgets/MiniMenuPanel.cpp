// Source/D2Client/UI/Widgets/MiniMenuPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct Interface_143F56EE0;
struct Object_1415B5BF0;
struct Object_143F571A0_1;
struct Object_143F571A0_2;
struct Object_143F57CF0;


struct Interface_143F56EE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x27];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    void* p1E8;                             // 0x1E8
    unsigned char n1F0;                     // 0x1F0
};
struct Object_143F571A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143F571A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143F57CF0
{
    char aData[0x200];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F57CF0(void* pFirst, void* pSecond);   // 0x0000000143F57970
};

extern char g_00000001489C8978[];   // 0x00000001489C8978


static void sub_0000000143F571A0(Object_143F571A0_1* pArg1, Object_143F571A0_2* pArg2);
Object_143F57CF0* sub_0000000143F57CF0(void* pOwner, void* pFirst, void* pSecond);


struct Object_1415B0AE0;
struct Object_1415B16D0;
struct Object_1415B6E90;
struct Object_1415B8980;
struct Object_143F56B80;
struct sub_0000000140385240_Arg;
struct sub_0000000140385240_Arg
{
    sub_0000000140385240_Arg(unsigned char);   // 0x0000000140385240
    sub_0000000140385240_Arg(const sub_0000000140385240_Arg&);
    char _unk0x00[0x8];
};
struct Object_143F56B80
{
    int n00;                                // 0x00
    int _unk0x04;
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
};
extern unsigned char g_00000001489C887F;   // 0x00000001489C887F

// 0x0000000143F56B80
void MiniMenuPanel::sub_0000000143F56B80()
{
    Object_1415B6E90* pLocal1 = (Object_1415B6E90*)(&n1F0);
    sub_00000001415B6E90((Object_1415B69A0*)pLocal1, (char*)c_str(&m_buttonsFilename), 0);
    m_backgroundWidget = (Object_1415B8980*)sub_0000000140366710(this, (void*)"MiniBackground");
    void* buttonTemplate = sub_0000000143F578B0(this, (void*)"MiniButtonTemplate");
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuPanel.cpp"
    if (BC_VERIFY(m_backgroundWidget && buttonTemplate, "SDMiniMenuPanel must have a MiniBackground and MiniButtonTemplate child"))
    {
        bool bLocal2 = sub_0000000140369570() != 0;
        Object_1415B8980* pLocal3 = (Object_1415B8980*)m_backgroundWidget;
        void* pLocal4 = bLocal2 ? &m_multiplayerBackgroundFilename : &m_singleplayerBackgroundFilename;
        sub_00000001415B8980(pLocal3, pLocal4);
        Object_1415B8980* pLocal5 = (Object_1415B8980*)m_backgroundWidget;
        void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pLocal5, (void*)"MiniClickCatcher");
        if (pLocal6)
        {
            Object_1415B8980* pLocal7 = (Object_1415B8980*)m_backgroundWidget;
            void* pLocal8;
            sub_00000001415B0B50(pLocal6, sub_000000014069E4D0(pLocal7, &pLocal8));
        }
        Object_143F56B80 tLocal9;
        sub_0000000140728570(buttonTemplate, &tLocal9);
        for (int nLocal10 = 0; nLocal10 < 8; ++nLocal10)
        {
            int nLocal11 = nLocal10;
            if (!bLocal2 && nLocal11 == 3)
                continue;
            Object_1415B8980* pLocal12 = (Object_1415B8980*)m_backgroundWidget;
            D2UIWidgetStrc* pLocal13 = (D2UIWidgetStrc*)sub_0000000143F577F0(pLocal12, buttonTemplate, (void*)"MiniButton");
            sub_00000001415DAE80(pLocal13, &n1F0);
            ((void(*)(D2UIWidgetStrc*, int, int, sub_0000000140385240_Arg, sub_0000000140385240_Arg))sub_00000001415DAFF0)(pLocal13, nLocal10 << 1, nLocal10 * 2 + 1, sub_0000000140385240_Arg(g_00000001489C887F), sub_0000000140385240_Arg(g_00000001489C887F));
            sub_0000000143F541F0((Object_14072C2D0*)pLocal13, nLocal11);
            ((Object_1415B0AE0*)pLocal13)->sub_00000001415B0AE0((void**)(&tLocal9));
            tLocal9.n00 += sub_0000000140847840(pLocal13) + m_spacing;
        }
        sub_00000001415B1930(this, (void*)"MiniButtonTemplate");
    }
    sub_00000001415B01F0((Widget*)this);
}

// 0x0000000143F56EE0
void sub_0000000143F56EE0(MiniMenuPanel* pThis)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_0000000143F571A0((Object_143F571A0_1*)(&nLocal1), (Object_143F571A0_2*)(&nLocal2));
    if (nLocal1 && nLocal2)
    {
        ((Interface_143F56EE0*)pThis->m_backgroundWidget)->vf10(0);
        ((Interface_143F56EE0*)pThis->m_backgroundWidget)->vf9(0);
    }
    else
    {
        ((Interface_143F56EE0*)pThis->m_backgroundWidget)->vf10(1);
        ((Interface_143F56EE0*)pThis->m_backgroundWidget)->vf9(1);
        int nLocal3 = 0;
        if (nLocal1)
        {
            nLocal3 = pThis->m_sidewaysOffset;
        }
        else
        {
            if (nLocal2)
            {
                nLocal3 = -pThis->m_sidewaysOffset;
            }
        }
        void* pLocal4 = pThis->m_backgroundWidget;
        int nLocal5 = nLocal3 - sub_0000000140847840(pThis->m_backgroundWidget) / 2;
        sub_00000001415B0BC0((Widget*)pLocal4, nLocal5);
    }
    Update_1415B02A0(pThis);
}

// 0x0000000143F571A0
static void sub_0000000143F571A0(Object_143F571A0_1* left, Object_143F571A0_2* right)
{
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuPanel.cpp"
    BC_ASSERT(left && right, "Both out arguments must be set");
    for (int nLocal3 : { 22, 24, 25, 11, 23, 3 })
    {
        if (sub_00000001404032B0(nLocal3))
        {
            left->n00 = 1;
            right->n00 = 1;
            return;
        }
    }
    left->n00 = 0;
    right->n00 = 0;
    for (int nLocal6 : { 15, 21, 30, 2, 14, 19, 30 })
    {
        if (sub_00000001404032B0(nLocal6))
        {
            left->n00 = 1;
            break;
        }
    }
    void* pLocal7 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal7, (void*)0xFCD8050D13589CE6ULL))
    {
        right->n00 = 1;
        return;
    }
    for (int nLocal10 : { 1, 4 })
    {
        if (sub_00000001404032B0(nLocal10))
        {
            right->n00 = 1;
            break;
        }
    }
}

// 0x0000000143F57970
void* sub_0000000143F57970(MiniMenuPanel* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    (*(void **)&pArg1->pVTable) = g_00000001489C8978;
    sub_0000000140339830(&pArg1->m_buttonsFilename.pData);
    sub_0000000140339830(&pArg1->m_singleplayerBackgroundFilename.pData);
    sub_0000000140339830(&pArg1->m_multiplayerBackgroundFilename.pData);
    pArg1->m_sidewaysOffset = 130;
    pArg1->m_spacing = 1;
    pArg1->m_backgroundWidget = nullptr;
    sub_000000014041C410(&pArg1->n1F0);
    return pArg1;
}

// 0x0000000143F57AC0
void sub_0000000143F57AC0(MiniMenuPanel* pThis)
{
    sub_00000001415B67F0(&pThis->n1F0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_multiplayerBackgroundFilename.pData));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_singleplayerBackgroundFilename.pData));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->m_buttonsFilename.pData));
    sub_00000001415B5CC0(pThis);
}

// 0x0000000143F57CF0
Object_143F57CF0* sub_0000000143F57CF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F57CF0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F57C30
