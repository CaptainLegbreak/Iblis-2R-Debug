// Source/D2Client/UI/Widgets/LootFilterRenameProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"

#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_140384160_in3A3E0;
struct Object_140FC36C0;
struct Object_1415D8460_1;
struct Object_143F15EF0;
struct Object_143F38800;
struct Object_143F3A3E0_1;
struct Object_143F3A3E0_2;
struct Object_143F3A3E0_3;
struct Object_143F3A3E0_4;
struct Object_143F3A3E0_5;
struct Object_143F3A5D0;
struct Object_143F3A5D0_1;
struct Object_143F3AC50;
struct Object_143FABAF0;
struct Tagged14005F1C0;
struct VerifySite;
struct sub_00000001403C03E0_Pair;


struct Object_140384160_in3A3E0
{
    Object_140384160_in3A3E0(void*);   // 0x0000000140384160
    Object_140384160_in3A3E0(const Object_140384160_in3A3E0&);
    short _unk0x00[5];
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};
struct Object_143F3A3E0_1
{
    long long _unk0x00[5];
};
struct Object_143F3A3E0_2
{
    void* _unk0x00[5];
};
struct Object_143F3A3E0_3
{
    void* _unk0x00[2];
};
struct Object_143F3A3E0_4
{
    void* _unk0x00[5];
};
struct Object_143F3A3E0_5
{
    void* _unk0x00[2];
};
struct Object_143F3A5D0
{
    long long _unk0x00[18];
};
struct Object_143F3A5D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F3AC50
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    unsigned char n2C8;                     // 0x2C8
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C2A08[];   // 0x00000001489C2A08





// 0x0000000143F3A3E0
void sub_0000000143F3A3E0(LootFilterRenameProfileModal* pThis)
{
    sub_00000001415F20C0(pThis);
    Object_143F3A3E0_1 tLocal1;
    String_000000014005D040(&pThis->n2C8, sub_0000000143F38B10(pThis, &tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    if (pThis->p2B0)
    {
        Object_143F3A3E0_2 tLocal2;
        sub_0000000140339830(&tLocal2);
        void* pLocal3 = c_str(&pThis->n2C8);
        void* pLocal4 = ((void*(*)(Object_140384160_in3A3E0))StrGetStringByKey)(Object_140384160_in3A3E0((void*)"RenameProfileLabel"));
        sub_00000001404109E0(&tLocal2, pLocal4, pLocal3);
        void* pLocal5 = pThis->p2B0;
        Object_143F3A3E0_3 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
    if (pThis->p2B8)
    {
        void* pLocal7 = pThis->p2B8;
        Object_143F3A3E0_4 tLocal8;
        sub_0000000143F2F740(&tLocal8, (void*)sub_0000000140C555F0);
        sub_0000000140FC36C0((Object_140FC36C0*)pLocal7, &tLocal8);
        DestroyHeld((Tagged14005F1C0*)(&tLocal8));
        void* pLocal9 = pThis->p2B8;
        void* pLocal10 = &pThis->n2C8;
        Object_143F3A3E0_5 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal10)->Make(&tLocal11);
        sub_0000000141603830(pLocal9, &tLocal11);
    }
    sub_0000000143F3A8D0(pThis);
}

// 0x0000000143F3A5D0
void sub_0000000143F3A5D0(LootFilterRenameProfileModal* pThis, Object_143F3A5D0_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F3A5D0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case -312907766526012100:
            sub_0000000143F3A7B0(pThis);
            break;
        case -6037722975843337031:
            sub_0000000143F3A8D0(pThis);
        }
        return;
    }
    sub_0000000143F38800(pThis, (Object_143F38800*)pArg2);
}

// 0x0000000143F3A7B0
void sub_0000000143F3A7B0(LootFilterRenameProfileModal* pThis)
{
    if (!
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameProfileModal.cpp"
        BC_VERIFIED(pThis->p2B8, "m_profileNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pThis->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pThis->p2B8);
    Object_143FABAF0* pLocal2 = (Object_143FABAF0*)pThis->p2A8;
    bool bLocal3 = sub_0000000143FABAF0(pLocal2, &pThis->n2C8, pLocal1);
    if (bLocal3 && 
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameProfileModal.cpp"
        BC_VERIFIED((Object_143F15EF0*)pThis->m_parent, "m_parent"))
    {
        ((Object_143F15EF0*)pThis->m_parent)->sub_0000000143F15EF0();
        sub_0000000143F38C30(pThis);
    }
}

// 0x0000000143F3AC50
void* sub_0000000143F3AC50(LootFilterRenameProfileModal* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C2A08;
    pThis->p2B0 = nullptr;
    pThis->p2B8 = nullptr;
    pThis->p2C0 = nullptr;
    sub_0000000140339830(&pThis->n2C8);
    return (Object_143F3AC50*)pThis;
}

// 0x0000000143F3AD60
float sub_0000000143F3AD60(LootFilterRenameProfileModal* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n2C8));
    return sub_0000000143F390C0(pThis);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3AF50
