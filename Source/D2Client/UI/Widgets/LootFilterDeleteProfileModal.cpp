// Source/D2Client/UI/Widgets/LootFilterDeleteProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140384160_in3B100;
struct Object_1415D8460_1;
struct Object_143F3B100;
struct Object_143F3B100_1;
struct Object_143F3B100_2;
struct Object_143F3B100_3;
struct Object_143F3B270;
struct Object_143F3B270_1;
struct Object_143F3B270_2;
struct Object_143F3B600;
struct Object_143F3B6E0;
struct VerifySite;
struct sub_00000001403C03E0_Pair;


struct Object_140384160_in3B100
{
    Object_140384160_in3B100(void*);   // 0x0000000140384160
    Object_140384160_in3B100(const Object_140384160_in3B100&);
    short _unk0x00[5];
};
struct Object_143F3B100
{
    char _unk0x00[0x2B0];
    void* p2B0;                         // 0x2B0
    unsigned char n2B8;                 // 0x2B8
};
struct Object_143F3B100_1
{
    long long _unk0x00[5];
};
struct Object_143F3B100_2
{
    void* _unk0x00[5];
};
struct Object_143F3B100_3
{
    void* _unk0x00[2];
};
struct Object_143F3B270
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F3B270_1
{
    char _unk0x00[0x90];
};
struct Object_143F3B270_2
{
    char _unk0x00[0x90];
};
struct Object_143F3B600
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                         // 0x2B0
    unsigned char n2B8;                 // 0x2B8
};
struct Object_143F3B6E0
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                     // 0x2B8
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

extern char g_00000001489C2D18[];   // 0x00000001489C2D18





// 0x0000000143F3B100
void sub_0000000143F3B100(Object_143F3B100* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    Object_143F3B100_1 tLocal1;
    String_000000014005D040(&pArg1->n2B8, sub_0000000143F38B10((Object_143F38B10*)pArg1, &tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B0, "m_labelTextBox"))
    {
        Object_143F3B100_2 tLocal2;
        sub_0000000140339830(&tLocal2);
        void* pLocal3 = c_str(&pArg1->n2B8);
        void* pLocal4 = ((void*(*)(Object_140384160_in3B100))StrGetStringByKey)(Object_140384160_in3B100((void*)"DeleteProfileWarning"));
        sub_00000001404109E0(&tLocal2, pLocal4, pLocal3);
        void* pLocal5 = pArg1->p2B0;
        Object_143F3B100_3 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x0000000143F3B270
void sub_0000000143F3B270(void* pArg1, Object_143F3B270* pArg2)
{
    Object_143F3B270* pLocal1 = pArg2;
    Object_143F3B270_1 tLocal2;
    Object_143F3B270_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"DeleteProfile", (void*)13))))
    {
        sub_0000000143F3B450(pArg1);
        sub_0000000143F38C30(pArg1);
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}

// 0x0000000143F3B600
void* sub_0000000143F3B600(Object_143F3B600* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C2D18;
    pArg1->p2B0 = 0;
    sub_0000000140339830(&pArg1->n2B8);
    return pArg1;
}

// 0x0000000143F3B6E0
float sub_0000000143F3B6E0(Object_143F3B6E0* pArg1)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n2B8));
    return sub_0000000143F390C0(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3B080, 0x0000000143F3B450
