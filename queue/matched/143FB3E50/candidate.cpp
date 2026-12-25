// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1406412E0;
struct Object_1406461D0;
struct Object_143FCB1C0;
struct Object_143FB3E50;
struct Object_143FB3E50_1;
struct Object_143FB3E50_2;
struct Object_143FB3E50_3;
struct Object_143FB3E50_4;
struct Object_143FB3E50_5;
struct Object_143FB3E50_6;
struct Object_143FB3E50_7;
struct Object_143FB3E50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_143FB3E50_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143FB3E50_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FB3E50_3
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
};
struct Object_143FB3E50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FB3E50_5
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_143FB3E50_6
{
    Object_143FB3E50_6() = default;
    Object_143FB3E50_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_143FB3E50_7
{
    long long _unk0x00[36];
};
struct Interface_143FB3E50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};
struct Interface_143FB3E50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};
struct Interface_143FB3E50_2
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
    virtual void vf12(unsigned char);
    virtual int vf13();
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140355A80(Object_140355A80*, Object_143FB3E50_6, Object_143FB3E50_6);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143FB3E50_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001406412E0(Object_1406412E0*, int);   // 0x00000001406412E0
int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
bool sub_00000001406461D0(Object_1406461D0*);   // 0x00000001406461D0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* sub_0000000143F20A60(void*);   // 0x0000000143F20A60
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9200(void*);   // 0x0000000143FB9200
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void* sub_0000000143FBA370(void*);   // 0x0000000143FBA370
void* sub_0000000143FBA550(void*);   // 0x0000000143FBA550
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void sub_0000000143FBC7D0(void*);   // 0x0000000143FBC7D0
bool sub_0000000143FBC830(void*);   // 0x0000000143FBC830
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void sub_0000000143FBCD10(void*, void*);   // 0x0000000143FBCD10
void sub_0000000143FBCE80(void*, void*);   // 0x0000000143FBCE80
void sub_0000000143FBD7F0(void*, void*);   // 0x0000000143FBD7F0
void sub_0000000143FBD970(void*);   // 0x0000000143FBD970
void* sub_0000000143FCB1C0(Object_143FCB1C0*, unsigned short);   // 0x0000000143FCB1C0

// 0x0000000143FB3E50
void sub_0000000143FB3E50(Object_143FB3E50* pArg1)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    D2_ASSERT_TEXT(!sub_0000000143FBC830(&pArg1->n18), "!m_listData.empty()");
    void* pLocal1 = sub_0000000143FBA550(pArg1);
    sub_0000000143FBC7D0(pLocal1);
    sub_0000000143FBD7F0(pLocal1, (void*)(long long)DataTablesGetNumItemUICategories(((Object_143FB3E50_1*)GetGlobalInitParams())->n9CF));
    bool nLocal2 = !pArg1->n10;
    void* pLocal3 = 0;
    sub_0000000143FBCD10(pLocal1, &pLocal3);
    void* pLocal4 = &pArg1->n18;
    void* pLocal5;
    sub_0000000143FBC530(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000143FBC8B0(pLocal4, &pLocal6);
    for (; sub_0000000143FB90F0(&pLocal5, &pLocal6); sub_0000000143FB92F0(&pLocal5))
    {
        Object_143FB3E50_2* pLocal7 = (Object_143FB3E50_2*)sub_0000000143FB9220(&pLocal5);
        void* pLocal8 = &pLocal7->n08;
        Object_143FB3E50_3* pLocal9 = (Object_143FB3E50_3*)sub_0000000143F20A60(pLocal8);
        if (pLocal9 && (pLocal9->n08 != E8() ? true : false) != nLocal2)
        {
            continue;
        }
        void* pLocal10 = pLocal8;
        sub_0000000143FBCD10(pLocal1, &pLocal10);
        if (((Interface_143FB3E50*)pLocal8)->vf5())
        {
            void* pLocal11 = sub_0000000143FBA370(pLocal8);
            void* pLocal12;
            sub_0000000143FBC4F0(pLocal11, &pLocal12);
            void* pLocal13;
            sub_0000000143FBC870(pLocal11, &pLocal13);
            for (; sub_0000000143FB90A0(&pLocal12, &pLocal13); sub_0000000143FB92B0(&pLocal12))
            {
                Object_143FB3E50_4* pLocal14 = (Object_143FB3E50_4*)sub_0000000143FB9200(&pLocal12);
                void* pLocal15 = &pLocal14->n08;
                void* pLocal16 = pLocal15;
                sub_0000000143FBCD10(pLocal1, &pLocal16);
                if (((Interface_143FB3E50_1*)pLocal15)->vf5())
                {
                    int nLocal17 = 0;
                    int nLocal18 = 0;
                    for (; (void*)(long long)nLocal18 < ((Interface_143FB3E50_1*)pLocal15)->vf8(); ++nLocal18)
                    {
                        void* pLocal19 = sub_0000000143FCB1C0((Object_143FCB1C0*)pLocal15, *(unsigned short*)((char*)&nLocal18 + 0));
                        if (pLocal19)
                        {
                            if (((Object_143FB3E50_5*)sub_0000000143F20A60(pLocal15))->n0A && sub_00000001406461D0((Object_1406461D0*)pArg1->p00))
                            {
                                void* pLocal20 = pArg1->p00;
                                int nLocal21 = ((Interface_143FB3E50_2*)pLocal19)->vf13();
                                if (!sub_00000001406412E0((Object_1406412E0*)pLocal20, nLocal21))
                                {
                                    continue;
                                }
                            }
                            ((Interface_143FB3E50_2*)pLocal19)->vf12(*(unsigned char*)((char*)&nLocal17 + 0));
                            sub_0000000143FBCE80(pLocal1, &pLocal19);
                            ++nLocal17;
                        }
                    }
                }
            }
        }
    }
    sub_0000000143FBD970(pLocal1);
    Object_143FB3E50_7 tLocal22;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal22), sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"RefreshList", (void*)11)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal22));
}
