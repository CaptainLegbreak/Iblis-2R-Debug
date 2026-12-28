// Source/D2Client/UI/Widgets/MiniMenuPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Interface_143F56EE0;
struct Object_1415B02A0_1;
struct Object_1415B0BC0;
struct Object_1415B5BF0;
struct Object_143F56EE0;
struct Object_143F571A0;
struct Object_143F571A0_1;
struct Object_143F571A0_2;
struct Object_143F571A0_3;
struct Object_143F571A0_4;
struct Object_143F57AC0;
struct Object_143F57CF0;
struct PropertyStore;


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
struct Object_143F56EE0
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
    char _unk0x1E4[0x4];
    void* p1E8;                         // 0x1E8
};
struct Object_143F571A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F571A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143F571A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143F571A0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F571A0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F57AC0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x37];
    unsigned char n1F0;                     // 0x1F0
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


// 0x0000000143F56EE0
void sub_0000000143F56EE0(Object_143F56EE0* pArg1)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_0000000143F571A0((Object_143F571A0_1*)(&nLocal1), (Object_143F571A0_2*)(&nLocal2));
    if (nLocal1 && nLocal2)
    {
        ((Interface_143F56EE0*)pArg1->p1E8)->vf10(0);
        ((Interface_143F56EE0*)pArg1->p1E8)->vf9(0);
    }
    else
    {
        ((Interface_143F56EE0*)pArg1->p1E8)->vf10(1);
        ((Interface_143F56EE0*)pArg1->p1E8)->vf9(1);
        int nLocal3 = 0;
        if (nLocal1)
        {
            nLocal3 = pArg1->n1E0;
        }
        else
        {
            if (nLocal2)
            {
                nLocal3 = -pArg1->n1E0;
            }
        }
        void* pLocal4 = pArg1->p1E8;
        int nLocal5 = nLocal3 - sub_0000000140847840(pArg1->p1E8) / 2;
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal4, nLocal5);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F571A0
static void sub_0000000143F571A0(Object_143F571A0_1* pArg1, Object_143F571A0_2* pArg2)
{
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1 && pArg2, "left && right", "Both out arguments must be set");
    std::initializer_list<int>&& list60 = { 22, 24, 25, 11, 23, 3 };
    Object_143F571A0* pLocal1 = (Object_143F571A0*)std::begin(list60);
    void* pLocal2 = (void*)std::end(list60);
    for (; pLocal1 != pLocal2; pLocal1 = (Object_143F571A0*)(&pLocal1->n04))
    {
        int nLocal3 = pLocal1->n00;
        if (sub_00000001404032B0(nLocal3))
        {
            pArg1->n00 = 1;
            pArg2->n00 = 1;
            return;
        }
    }
    pArg1->n00 = 0;
    pArg2->n00 = 0;
    std::initializer_list<int>&& list68 = { 15, 21, 30, 2, 14, 19, 30 };
    Object_143F571A0_3* pLocal4 = (Object_143F571A0_3*)std::begin(list68);
    void* pLocal5 = (void*)std::end(list68);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143F571A0_3*)(&pLocal4->n04))
    {
        int nLocal6 = pLocal4->n00;
        if (sub_00000001404032B0(nLocal6))
        {
            pArg1->n00 = 1;
            break;
        }
    }
    void* pLocal7 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal7, (void*)0xFCD8050D13589CE6ULL))
    {
        pArg2->n00 = 1;
        return;
    }
    std::initializer_list<int>&& list70 = { 1, 4 };
    Object_143F571A0_4* pLocal8 = (Object_143F571A0_4*)std::begin(list70);
    void* pLocal9 = (void*)std::end(list70);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_143F571A0_4*)(&pLocal8->n04))
    {
        int nLocal10 = pLocal8->n00;
        if (sub_00000001404032B0(nLocal10))
        {
            pArg2->n00 = 1;
            break;
        }
    }
}

// 0x0000000143F57970
void* sub_0000000143F57970(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8978;
    sub_0000000140339830(&pArg1->n168);
    sub_0000000140339830(&pArg1->n190);
    sub_0000000140339830(&pArg1->n1B8);
    pArg1->n1E0 = 130;
    pArg1->n1E4 = 1;
    pArg1->p1E8 = nullptr;
    sub_000000014041C410(&pArg1->n1F0);
    return pArg1;
}

// 0x0000000143F57AC0
void sub_0000000143F57AC0(Object_143F57AC0* pArg1)
{
    sub_00000001415B67F0(&pArg1->n1F0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1B8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n190));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n168));
    sub_00000001415B5CC0(pArg1);
}

// 0x0000000143F57CF0
Object_143F57CF0* sub_0000000143F57CF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F57CF0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F56B80, 0x0000000143F57C30
