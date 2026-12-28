// Source/D2Client/UI/Widgets/LootFilterItemPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"


struct D2UIWidgetStrc;
struct Interface_143F26AA0;
struct Object_143F26680;
struct Object_143F26740_1;
struct Object_143F267B0;
struct Object_143F267B0_1;
struct Object_143F26AF0;
struct Object_143F26AF0_1;
struct Object_143F26AF0_2;
struct Object_143F26C20;
struct Object_143F26C20_1;
struct Object_143F26C20_2;
struct Object_143F270B0;
struct Object_143FB35E0;
struct Object_143FB4320_1;
struct Unk_1414ABC60;


struct Interface_143F26AA0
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_143F26680
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_143F26740_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
};
struct Object_143F267B0
{
    char _unk0x00[0x90];
};
struct Object_143F267B0_1
{
    char _unk0x00[0x90];
};
struct Object_143F26AF0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F26AF0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143F26AF0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143F26C20
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F26C20_1
{
    char _unk0x00[0x90];
};
struct Object_143F26C20_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F270B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x85];
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0xDA];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
};
struct Unk_1414ABC60
{
    char _unk0x000[0x178];
    void* pChild;                                    // +0x178
};

extern char g_00000001489C04F0[];   // 0x00000001489C04F0





// 0x0000000143F26680
void sub_0000000143F26680(LootFilterItemPanel* pThis)
{
    OnOpened(pThis);
    if ((Object_143FB35E0*)pThis->p170 && (Object_143F26680*)pThis->p178)
    {
        Object_143FB35E0* pLocal1 = (Object_143FB35E0*)pThis->p170;
        int nLocal2 = sub_0000000143F27400((Object_143F26680*)pThis->p178);
        sub_0000000143FB35E0(pLocal1, nLocal2);
        if (pThis->n180)
        {
            ((Object_143F26680*)pThis->p178)->Slot24();
            pThis->n180 = 0;
        }
    }
}

// 0x0000000143F26740
void sub_0000000143F26740(LootFilterItemPanel* pThis)
{
    OnClosed(pThis);
    if (pThis->p170)
        sub_0000000143FB4820((Object_143FB4820*)(pThis->p170));
    if ((Object_143F26740_1*)pThis->p178)
        ((Object_143F26740_1*)pThis->p178)->Slot23();
}

// 0x0000000143F267B0
void sub_0000000143F267B0(LootFilterItemPanel* pThis, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg2;
    Object_143F267B0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterItemPanelMessage", (void*)26)))
        bLocal1 = sub_0000000143F26AF0(pThis, (Object_143F26AF0*)pArg2);
    else
    {
        void* pLocal4 = pArg2;
        Object_143F267B0_1 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)))
            bLocal1 = sub_0000000143F26C20(pThis, (Object_143F26C20*)pArg2);
    }
    if (!bLocal1)
        pThis->OnMessage(pArg2);
}

// 0x0000000143F269B0
void sub_0000000143F269B0(Unk_1414ABC60* pThis)
{
    sub_00000001415B5F80(reinterpret_cast<D2UIWidgetStrc*>(pThis));   // the widget base
    if (pThis->pChild)
    {
        sub_0000000143F22330(pThis->pChild);
    }
}

// 0x0000000143F269F0
bool sub_0000000143F269F0(LootFilterItemPanel* pThis, unsigned short nArg2)
{
    if (pThis->p170)
    {
        void* pLocal1 = pThis->p170;
        return sub_0000000143FB4320((Object_143FB4320_1*)pLocal1, nArg2);
    }
}

// 0x0000000143F26A40
void sub_0000000143F26A40(LootFilterItemPanel* pThis, unsigned short nArg2, unsigned char nArg3)
{
    if (pThis->p170)
    {
        void* pLocal1 = pThis->p170;
        sub_0000000143FB4580((Object_143FB4580_1*)pLocal1, nArg2, nArg3);
    }
}

// 0x0000000143F26AA0
void sub_0000000143F26AA0(LootFilterItemPanel* pThis)
{
    if (pThis->p178)
    {
        ((Interface_143F26AA0*)pThis->p178)->vf24();
    }
}

// 0x0000000143F26AF0
bool sub_0000000143F26AF0(LootFilterItemPanel* pThis, Object_143F26AF0* pArg2)
{
    unsigned char nLocal1 = 1;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 9099412338608476477:
        sub_0000000143F269F0(pThis, ((Object_143F26AF0_1*)sub_0000000143EEB580(pArg2))->n00);
        break;
    case -7354946873583695885:
    {
        Object_143F26AF0_2* pLocal2 = (Object_143F26AF0_2*)sub_0000000143F27050(pArg2);
        sub_0000000143F26A40(pThis, pLocal2->n00, pLocal2->n02);
        break;
    }
    case 7449768368259142236:
        sub_0000000143F26AA0(pThis);
        break;
    case 223904635160278315:
    {
        if (pThis->p178)
        {
            void* pLocal3 = pThis->p178;
            int nLocal4 = ((Object_143F26AF0_1*)sub_0000000143EEB580(pArg2))->n00;
            sub_00000001416872D0(pLocal3, nLocal4, 0, 2);
        }
        break;
    }
    default:
    {
        nLocal1 = 0;
    }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000143F26C20
bool sub_0000000143F26C20(LootFilterItemPanel* pThis, Object_143F26C20* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg2->n88;
    Object_143F26C20_1 tLocal3;
    Object_143F26C20_2* pLocal4;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21)) && sub_00000001415B5DE0(pThis) && (pLocal4 = (Object_143F26C20_2*)sub_0000000140699530(pArg2))->n10 == 22 && pThis->p178)
    {
        void* pLocal5 = pThis->p178;
        sub_00000001416872D0(pLocal5, 1, 0, 2);
        sub_000000014158F900();
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000143F270B0
void* sub_0000000143F270B0(LootFilterItemPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C04F0;
    pThis->p168 = nullptr;
    pThis->p170 = nullptr;
    pThis->p178 = nullptr;
    pThis->n180 = 1;
    pThis->n8D = 1;
    return (Object_143F270B0*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F26560
