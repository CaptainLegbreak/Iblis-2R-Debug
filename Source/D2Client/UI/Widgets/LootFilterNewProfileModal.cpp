// Source/D2Client/UI/Widgets/LootFilterNewProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_14072C2D0;
struct Object_140FC36C0;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_14169F8A0;
struct Object_143F15EF0;
struct Object_143F38800;
struct Object_143F39400;
struct Object_143F39400_1;
struct Object_143F394A0;
struct Object_143F39680;
struct Object_143F39890;
struct Object_143F39890_1;
struct Object_143F39890_2;
struct Object_143F39DD0;
struct VerifySite;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};
struct Object_143F38800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F39400
{
    char _unk0x00[0x2B8];
    Object_140FC36C0* p2B8;                 // 0x2B8
};
struct Object_143F39400_1
{
    char _unk0x00[0x28];
};
struct Object_143F394A0
{
    char _unk0x00[0x90];
};
struct Object_143F39680
{
    char _unk0x00[0x2A0];
    Object_143F15EF0* p2A0;                 // 0x2A0
    void* p2A8;                             // 0x2A8
    Object_14169F8A0* p2B0;                 // 0x2B0
    void* p2B8;                             // 0x2B8
};
struct Object_143F39890
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
    D2ButtonWidgetStrc* p2C0;               // 0x2C0
};
struct Object_143F39890_1
{
    char _unk0x00[0x30];
};
struct Object_143F39890_2
{
    void* _unk0x00[2];
};
struct Object_143F39DD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern char g_00000001489C24D8[];   // 0x00000001489C24D8





// 0x0000000143F39400
void sub_0000000143F39400(Object_143F39400* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    if (pArg1->p2B8)
    {
        Object_140FC36C0* pLocal1 = pArg1->p2B8;
        Object_143F39400_1 tLocal2;
        sub_0000000143F2F740(&tLocal2, (void*)sub_0000000140C555F0);
        sub_0000000140FC36C0(pLocal1, &tLocal2);
        DestroyHeld(&tLocal2);
    }
    sub_0000000143F39890((Object_143F39890*)pArg1);
    sub_0000000143F39A30(pArg1);
}

// 0x0000000143F394A0
void sub_0000000143F394A0(Object_143F39890* pArg1, Object_143F38800* pArg2)
{
    Object_143F38800* pLocal1 = pArg2;
    Object_143F394A0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF9EA0C257FC66C81ULL:
            sub_0000000143F39680((Object_143F39680*)pArg1);
            break;
        case 0xAC35B2F154A4BCB9ULL:
            sub_0000000143F39890(pArg1);
        }
        return;
    }
    sub_0000000143F38800(pArg1, pArg2);
}

// 0x0000000143F39680
void sub_0000000143F39680(Object_143F39680* pArg1)
{
    if (!
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2B8, "m_profileNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    unsigned char nLocal2 = 0;
    if (
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2B0, "m_profileDropdownWidget") && sub_000000014169F8A0(pArg1->p2B0))
    {
        Object_14169F8A0* pLocal3 = pArg1->p2B0;
        Buffer tLocal4;
        sub_000000014169F850((Object_14169F850*)pLocal3, &tLocal4);
        Buffer* pLocal5 = &tLocal4;
        void* pLocal6 = pArg1->p2A8;
        nLocal2 = sub_0000000143FABA30((void**)pLocal6, pLocal1, pLocal5);
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
    else
    {
        void* pLocal7 = pArg1->p2A8;
        nLocal2 = sub_0000000143FAB800(pLocal7, pLocal1);
    }
    if (nLocal2 && 
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFIED(pArg1->p2A0, "m_parent"))
    {
        pArg1->p2A0->sub_0000000143F15EF0();
        sub_0000000143F38C30(pArg1);
    }
}

// 0x0000000143F39890
void sub_0000000143F39890(Object_143F39890* pArg1)
{
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    Object_143F39890_1 tLocal2;
    sub_0000000140641A30(&tLocal2, pLocal1);
    void* pLocal3;
    if (!sub_00000001406B9A50(&tLocal2) && (pLocal3 = pArg1->p2A8, sub_0000000143FAB160(pLocal3, pLocal1)))
    {
        Buffer tLocal4;
        sub_0000000140339830(&tLocal4);
        void* pLocal5 = c_str(pLocal1);
        Object_143F39890_2 tLocal6;
        Object_143F39890_2* pLocal7 = &tLocal6;
        void* pLocal8 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"LootFilterProfileNameDuplicate"));
        sub_00000001404109E0(&tLocal4, pLocal8, pLocal5);
        sub_00000001406436F0(&tLocal2, &tLocal4);
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
    if (!sub_00000001406B9A50(&tLocal2))
        sub_00000001415DAB10(pArg1->p2C0);
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2C0);
        D2ButtonWidgetStrc* pLocal9 = pArg1->p2C0;
        void* pLocal10 = sub_00000001406BAC60(&tLocal2);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, pLocal10);
    }
    sub_00000001403A6F00(&tLocal2);
}

// 0x0000000143F39DD0
void* sub_0000000143F39DD0(Object_143F39DD0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C24D8;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    pArg1->p2C0 = nullptr;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F392E0, 0x0000000143F39A30
