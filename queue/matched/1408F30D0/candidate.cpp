// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14039A230;
struct Object_14040CB30;
struct Object_14055F7C0;
struct Object_1408F3A80_6;
struct Object_1408F4520;
struct Object_1408F4520_1;
struct Object_1408F4630;
struct Object_1408F4AB0;
struct Object_1408F4B10_1;
struct Object_14158E890_2;
struct Object_1415BC0A0;
struct Object_141603B20;
struct Object_141603D60;
struct Object_141618FE0;
struct UNIT;
struct Widget;
struct Object_1408F30D0;
struct Object_1408F30D0_1;
struct Object_1408F30D0_2;
struct Object_1408F30D0_3;
struct Object_1408F30D0_4;
struct Object_1408F30D0_5;
struct Object_1408F30D0_6;
struct Object_1408F30D0_6;
struct Object_1408F30D0_8;
struct Object_1408F30D0_9;
struct Object_1408F30D0_10;
struct Object_1408F30D0_11;
struct Object_1408F30D0_12;
struct Object_1408F30D0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1408F30D0_1
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
};
struct Object_1408F30D0_2
{
    int n00;                            // 0x00
};
struct Object_1408F30D0_3
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1408F30D0_4
{
    void* _unk0x00[17];
};
struct Object_1408F30D0_5 : Object_1408F30D0_4
{
    char _more[8];
};
struct Object_1408F30D0_6
{
    void* _unk0x00[7];
};
struct Object_1408F30D0_8
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xB];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
};
struct Object_1408F30D0_9
{
    long long _unk0x00[36];
};
struct Object_1408F30D0_10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1408F30D0_11
{
    long long _unk0x00[36];
};
struct Object_1408F30D0_12
{
    int n00;                            // 0x00
};

struct Object_1408F46A0
{
    void* sub_00000001408F46A0(unsigned long long);   // 0x00000001408F46A0
    void* _unk0x00[1];
};
struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern void* g_0000000145C83470;   // 0x0000000145C83470
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140355A80(Object_140355A80*, Object_1408F30D0_4, Object_1408F30D0_4);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1408F30D0_5 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
// iblis: differs the types here are placeholders, and the code is the same
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_00000001408F2EB0(void*, void*, void*);   // 0x00000001408F2EB0
void sub_00000001408F3A80(Object_1408F3A80_6*, void*);   // 0x00000001408F3A80
void* sub_00000001408F4370(void*);   // 0x00000001408F4370
void* sub_00000001408F4520(Object_1408F4520*, Object_1408F4520_1*);   // 0x00000001408F4520
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_00000001408F4B10(Object_1408F4B10_1*);   // 0x00000001408F4B10
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
// iblis: differs the types here are placeholders, and the code is the same
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
float sub_00000001415BC0A0(Object_1415BC0A0*, unsigned char);   // 0x00000001415BC0A0
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void* sub_0000000141603D60(Object_141603D60*);   // 0x0000000141603D60
bool sub_0000000141618E50(void*);   // 0x0000000141618E50
void sub_0000000141618E90(Widget*, unsigned char);   // 0x0000000141618E90
void sub_0000000141618FE0(Object_141618FE0*);   // 0x0000000141618FE0
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool sub_0000000143C63550(int*);   // 0x0000000143C63550

// 0x00000001408F30D0
void sub_00000001408F30D0(Object_1408F30D0_1* pArg1, Object_1408F30D0_3* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_1408F30D0_2* pLocal3 = (Object_1408F30D0_2*)(&((Object_1408F30D0*)sub_0000000140699530(pArg2))->n10);
    void* pLocal4 = sub_00000001408F4370(pArg1->p170);
    if (pLocal4)
    {
        if (pLocal3->n00 == 13)
        {
            sub_0000000141618FE0((Object_141618FE0*)pLocal4);
            sub_0000000141618E90((Widget*)pLocal4, 0);
        }
        nLocal2 = (unsigned char)sub_0000000141618E50(pLocal4);
    }
    void* pLocal5 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
    void* pLocal6 = &pArg2->n88;
    if (sub_00000001403670A0(pLocal6, (void*)&(const Object_1408F30D0_5&)sub_000000014035B680_Arg((void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && !nLocal2)
    {
        switch (pLocal3->n00)
        {
        case 27:
        {
            sub_00000001404035E0(5, 0);
            nLocal1 = 1;
            break;
        }
        case 38:
        {
            if (sub_00000001408F4C60(pLocal5) > (void*)0)
            {
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChatPanel.cpp"
                D2_ASSERT_TEXT_MESSAGE(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal5), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                sub_00000001408F3A80((Object_1408F3A80_6*)pArg1, ((Object_1408F46A0*)pLocal5)->sub_00000001408F46A0((long long)pArg1->n168));
                sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                sub_0000000141603B20((Object_141603B20*)pArg1->p170);
                --pArg1->n168;
                if (pArg1->n168 < 0)
                {
                    pArg1->n168 = (int)(long long)((char*)sub_00000001408F4C60(pLocal5) - 1);
                }
            }
            nLocal1 = 1;
            break;
        }
        case 40:
        {
            if (sub_00000001408F4C60(pLocal5) > (void*)0)
            {
                ++pArg1->n168;
                if ((void*)(long long)pArg1->n168 >= sub_00000001408F4C60(pLocal5))
                {
                    pArg1->n168 = 0;
                }
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChatPanel.cpp"
                D2_ASSERT_TEXT_MESSAGE(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal5), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                sub_00000001408F3A80((Object_1408F3A80_6*)pArg1, ((Object_1408F46A0*)pLocal5)->sub_00000001408F46A0((long long)pArg1->n168));
                sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                sub_0000000141603B20((Object_141603B20*)pArg1->p170);
            }
            nLocal1 = 1;
            break;
        }
        case 13:
        {
                Object_1408F30D0_6 tLocal7;
            tLocal7 = *(Object_1408F30D0_6*)sub_0000000140699530(pArg2);
                Object_1408F30D0_8 tLocal8;
            D2Value1414FAA90Strc(&tLocal8, sub_00000001408F4AF0(pArg1->p170));
            unsigned char nLocal9 = (unsigned char)((Class_1403BD260*)substr((Object_14039A230*)(&tLocal8), &tLocal8.n88, 0, (void*)5))->operator==((void*)"spam ");
            FreeBuffer(*(Buffer*)(&tLocal8.n88));
            if (nLocal9)
            {
                substr((Object_14039A230*)(&tLocal8), &tLocal8.n60, 5, sub_0000000140363840(&tLocal8));
                int nLocal10 = sub_0000000143A6B4B0((char const*)c_str(&tLocal8.n60));
                    Object_1408F30D0_9 tLocal12;
                void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"SpamList", (void*)8));
                UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB30((Object_14040CB30*)pLocal11, &nLocal10));
                sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                FreeBuffer(*(Buffer*)(&tLocal8.n60));
            }
            if (sub_00000001408F4C40(&((Object_1408F30D0_10*)sub_0000000141603D60((Object_141603D60*)pArg1->p170))->n04) && sub_0000000143C63550((int*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0())))
            {
                    Object_1408F30D0_11 tLocal13;
                sub_00000001403BE870(&tLocal13, &tLocal8);
                sub_00000001408F4520((Object_1408F4520*)(&tLocal8.n28), (Object_1408F4520_1*)sub_0000000141603D60((Object_141603D60*)pArg1->p170));
                void* pLocal14 = c_str(&tLocal8.n38);
                int nLocal15 = ((Object_1408F30D0_12*)sub_00000001408F4C80(&tLocal8.n2C))->n00;
                void* pLocal16 = g_0000000145C83470;
                sub_000000014033DA40(&tLocal13, (void*)"%s%d.%d.%s", pLocal16, tLocal8.n28, nLocal15, pLocal14);
                if (sub_000000014033EFC0(&tLocal13) < (void*)256)
                {
                    Erase(&tLocal8, &tLocal13);
                }
                sub_00000001408F4630((Object_1408F4630*)(&tLocal8.n28));
                ((Inner_141321170*)(&tLocal13))->Inner_141321170::~Inner_141321170();
            }
            sub_00000001404035E0(5, 0);
            sub_00000001408F2EB0(pArg1, &tLocal8, &tLocal7);
            sub_0000000140601530(6, 0, 0, 0, 0);
            nLocal1 = 1;
            FreeBuffer(*(Buffer*)(&tLocal8));
            break;
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        case 9:
        {
            if (pArg1->p170)
            {
                void* pLocal17 = sub_00000001408F4370(pArg1->p170);
                if (pLocal17 && !sub_0000000141618E50(pLocal17))
                {
                    void* pLocal18 = sub_00000001415BA5F0();
                    sub_00000001415BC0A0((Object_1415BC0A0*)pLocal18, OsInputIsKeyDown(16) ? true : false);
                    nLocal1 = 1;
                }
            }
        }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
