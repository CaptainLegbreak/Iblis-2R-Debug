// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Element_14169EB30;
struct LootFilterString;
struct Object_1403363A0;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1416B4AB0;
struct Object_14169B9A0;
struct Object_14169B9A0_1;
struct Object_14169B9A0_2;
struct Object_14169B9A0_3;
struct Object_14169B9A0_4;
struct Object_14169B9A0_5;
struct Object_14169B9A0_6;
struct Object_14169B9A0_7;
struct Object_14169B9A0_8;
struct Object_14169B9A0_9;
struct Object_14169B9A0_10;
struct Object_14169B9A0_11;
struct Object_14169B9A0_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_14169B9A0
{
    long long _unk0x00[33];
};
struct Object_14169B9A0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14169B9A0_2
{
    int _unk0x00[13];
};
struct Object_14169B9A0_3
{
    void* _unk0x00[3];
};
struct Object_14169B9A0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14169B9A0_5
{
    void* p00;                          // 0x00
};
struct Object_14169B9A0_6
{
    void* _unk0x00[5];
};
struct Object_14169B9A0_7
{
    char _unk0x00[0x3E8];
    void* p3E8;                         // 0x3E8
    char _unk0x3F0[0x8];
    void* p3F8;                         // 0x3F8
};
struct Object_14169B9A0_8
{
    void* _unk0x00[5];
};
struct Object_14169B9A0_9
{
    void* _unk0x00[6];
};
struct Object_14169B9A0_10
{
    void* _unk0x00[2];
};
struct Object_14169B9A0_11
{
    long long _unk0x00[36];
};
struct Object_14169B9A0_12
{
    void* _unk0x00[2];
};

struct Array_14169EB30
{
    Element_14169EB30& operator[](unsigned long long);   // 0x000000014169EB30
    void* _unk0x00[1];
};
struct D2Array_14169EAD0
{
    void*& operator[](unsigned long long);   // 0x000000014169EAD0
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_0000000145FBDF92[];   // 0x0000000145FBDF92
extern char g_0000000145FBDFB0[];   // 0x0000000145FBDFB0
extern char g_0000000149A1CE30[];   // 0x0000000149A1CE30
extern char g_0000000149A1D1F0[];   // 0x0000000149A1D1F0
extern char g_0000000149A1D200[];   // 0x0000000149A1D200
extern char g_0000000149A1D23D[];   // 0x0000000149A1D23D
extern char g_0000000149A1D280[];   // 0x0000000149A1D280
extern int g_0000000149A1D2C0;   // 0x0000000149A1D2C0
extern char g_0000000149A1D2C4[];   // 0x0000000149A1D2C4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014169FEF0(void*);   // 0x000000014169FEF0
bool sub_000000014169FF50(void*);   // 0x000000014169FF50
void* sub_000000014169FFA0(void*);   // 0x000000014169FFA0
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0

// 0x000000014169B9A0
void sub_000000014169B9A0(Object_14169B9A0_7* pArg1, void* pArg2)
{
    *(Object_14169B9A0*)g_0000000149A1D1F0 = *(Object_14169B9A0*)pArg2;
    if (*(int*)g_0000000149A1D1F0 != 17)
    {
        g_0000000149A1D2C0 = ((Object_14169B9A0_1*)&((Array_14169EB30*)g_0000000149A1CE30)->operator[]((long long)(*(int*)g_0000000149A1D1F0)))->n00;
        *(Object_14169B9A0_2*)g_0000000149A1D2C4 = *(Object_14169B9A0_2*)(&((Object_14169B9A0_1*)&((Array_14169EB30*)g_0000000149A1CE30)->operator[]((long long)(*(int*)g_0000000149A1D1F0)))->n04);
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\BugPanel.cpp"
        D2_ASSERT_TEXT(!sub_000000014169FF50(g_0000000149A1D2C4), "!s_reportContextData.availableReportTypes.empty()");
        Object_14169B9A0_3 tLocal1;
        Array_14107D940(&tLocal1);
        void* pLocal2 = g_0000000149A1D2C4;
        Object_14169B9A0_4* pLocal3 = (Object_14169B9A0_4*)sub_000000014169FEF0(pLocal2);
        void* pLocal4 = sub_000000014169FFA0(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_14169B9A0_4*)(&pLocal3->n04))
        {
            int nLocal5 = pLocal3->n00;
            if (nLocal5 != 13 && nLocal5)
            {
                unsigned char nLocal7;
                void* pLocal6 = Allocator_143E5C680(&nLocal7);
                void* pLocal8 = StrGetStringByKey(Object_140384160(((Object_14169B9A0_5*)&((D2Array_14169EAD0*)g_0000000145FBDFB0)->operator[]((long long)(nLocal5 - 1)))->p00));
                Object_14169B9A0_6 tLocal9;
                String_143E5C680(&tLocal9, pLocal8, (unsigned long long)pLocal6);
                sub_00000001403363A0((Object_1403363A0*)(&tLocal1), &tLocal9);
                FreeBuffer(*(Buffer*)(&tLocal9));
            }
        }
        if (sub_00000001403B8000(&tLocal1) > (void*)0 && pArg1->p3E8)
        {
            void* pLocal10 = pArg1->p3E8;
            sub_00000001416B4AB0((Object_1416B4AB0*)pLocal10, &tLocal1);
        }
        void* pLocal11 = sub_000000014069D660(pArg1, (void*)"BugBuildText");
        if (pLocal11)
        {
            unsigned char nLocal13;
            void* pLocal12 = Allocator_143E5C680(&nLocal13);
            Object_14169B9A0_8 tLocal14;
            String_143E5C680(&tLocal14, !sub_00000001437763E0((unsigned char*)g_0000000149A1D280, (unsigned char*)g_0000000145FBDF92) ? (void*)g_0000000149A1D23D : (void*)g_0000000149A1D280, (unsigned long long)pLocal12);
            if (*(int*)g_0000000149A1D1F0 == 11 || *(int*)g_0000000149A1D1F0 == 14)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal14), g_0000000149A1D200);
            }
            unsigned char nLocal16;
            void* pLocal15 = Allocator_143E5C680(&nLocal16);
            void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"ReportPanelTitle"));
            Object_14169B9A0_9 tLocal19;
            void* pLocal18 = sub_00000001408F06E0(sub_0000000140583050(String_143E5C680(&tLocal19, pLocal17, (unsigned long long)pLocal15), (void*)": "), &tLocal14);
            Object_14169B9A0_10 tLocal20;
            ((sub_00000001403C03E0_Pair*)pLocal18)->Make(&tLocal20);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal20);
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal14));
        }
        if (pArg1->p3F8 && *(int*)g_0000000149A1D1F0 == 16)
        {
            Object_14169B9A0_11 tLocal21;
            Static_1403FBB10(&tLocal21);
            sub_000000014033DA40(&tLocal21, StrGetStringByKey(Object_140384160((void*)"ReportOffensiveGameNameQuestion")), g_0000000149A1D200);
            void* pLocal22 = pArg1->p3F8;
            Object_14169B9A0_12 tLocal23;
            ((sub_00000001403C03E0_Pair*)(&tLocal21))->Make(&tLocal23);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal22, &tLocal23);
            ((Inner_141321170*)(&tLocal21))->Inner_141321170::~Inner_141321170();
        }
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
    }
}
