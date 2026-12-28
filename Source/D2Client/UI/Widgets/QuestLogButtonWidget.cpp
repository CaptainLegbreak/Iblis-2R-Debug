// Source/D2Client/UI/Widgets/QuestLogButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2R/StringView.h"
#include "D2UI/Widgets.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_14038FF10;
struct Object_14074C0B0;
struct Object_1408966B0;
struct Object_1408C77A0_3;
struct Object_1415B7850;
struct Object_143EF3760;
struct Object_143F6BDD0;
struct Object_143F6F410;
struct Object_143F6FAE0;
struct StringView_1406013D0;
struct TypeField;
struct sub_0000000140384160_Arg;


struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Object_143F6F410
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x51B];
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0x8];
    unsigned char nBB0;                     // 0xBB0
    char _unk0xBB1[0xF];
    Object_14038FF10* pBC0;                 // 0xBC0
};
struct Object_143F6FAE0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    int nBAC;                               // 0xBAC
    unsigned char nBB0;                     // 0xBB0
    char _unk0xBB1[0x3];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x4];
    void* pBC0;                             // 0xBC0
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000143F6FC40
{
    sub_0000000143F6FC40(void*);   // 0x0000000143F6FC40
    ~sub_0000000143F6FC40();   // 0x0000000143F6FCC0
    void* _unk0x00[1];
};

extern char g_00000001489CD1D8[];   // 0x00000001489CD1D8





// 0x0000000143F6F080
void* sub_0000000143F6F080()
{
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "gridPosition", 4, 2952, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "ticksPerFrame", TYPE_NONE(0), 2960, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F6FC40 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F6F2C0
void sub_0000000143F6F2C0(QuestLogButtonWidget* pThis)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_0000000143F6FA90(14);
        bool bLocal3 = pLocal2 && sub_000000014038FF10(pLocal2) && sub_0000000143F6BDD0((Object_143F6BDD0*)pLocal2, nullptr);
        if (sub_00000001415E72F0((D2UIWidgetStrc*)pThis) && !pThis->n67A && bLocal3)
        {
            StringView_1406013D0 tLocal4;
            unsigned char nLocal5;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)StrGetStringByKey(StringView("playQuestDialogue")), (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
    }
}

// 0x0000000143F6F410
void sub_0000000143F6F410(Object_143F6F410* pArg1)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140366710(pArg1, (void*)"Gem");
    if (pLocal1)
    {
        if (sub_000000014038FF10(pArg1->pBC0) || pArg1->nBB0 && sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->nBA4)
        {
            int nLocal2 = 27;
            sub_00000001415B7850(pLocal1, 27);
            return;
        }
        if (pArg1->nBB0 && sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->nB9C)
        {
            sub_00000001415B7850(pLocal1, pArg1->nBA0);
            return;
        }
        sub_00000001415B7850(pLocal1, sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)));
    }
}

// 0x0000000143F6FAE0
void* sub_0000000143F6FAE0(QuestLogButtonWidget* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489CD1D8;
    pThis->m_gridPosition.x = 0;
    pThis->m_gridPosition.y = 0;
    pThis->m_ticksPerFrame = 100;
    pThis->nB94 = 0;
    pThis->nB98 = 24;
    pThis->nB9C = 0;
    pThis->nBA0 = 25;
    pThis->nBA4 = 24;
    pThis->nBA8 = 26;
    pThis->nBAC = 2;
    pThis->nBB0 = 0;
    pThis->nBB4 = -1;
    pThis->nBB8 = 0;
    pThis->pBC0 = nullptr;
    return (Object_143F6FAE0*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F6FD30
