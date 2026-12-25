// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct LootFilterString;
struct Object_140079380;
struct Object_1403B8A10;
struct Object_1419E4CA0;
struct Object_1419E54C0;
struct Object_1419E8330;
struct Object_1419E8CA0;
struct Object_1419E8F50;
struct Object_1419E42C0;
struct Object_1419E42C0_1;
struct Object_1419E42C0_2;
struct Object_1419E42C0_3;
struct Object_1419E42C0_4;
struct Object_1419E42C0_5;
struct Object_1419E42C0_6;
struct Object_1419E42C0_7;
struct Object_1419E42C0_8;
struct Object_1419E42C0_9;
struct Object_1419E42C0
{
    void* _unk0x00[6];
};
struct Object_1419E42C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1419E42C0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1419E42C0_3
{
    Object_1419E42C0_2* p00;            // 0x00
};
struct Object_1419E42C0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    float f80;                          // 0x80
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
};
struct Object_1419E42C0_5
{
    long long _unk0x00[5];
};
struct Object_1419E42C0_6
{
    long long _unk0x00[5];
};
struct Object_1419E42C0_7
{
    void* p00;                          // 0x00
};
struct Object_1419E42C0_8
{
    long long _unk0x00[5];
};
struct Object_1419E42C0_9
{
    long long _unk0x00[5];
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int SStrCmpI(void*, void*);   // 0x0000000140335800
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403B5E00(void*);   // 0x00000001403B5E00
void sub_00000001403B6300(Object_140079380*);   // 0x00000001403B6300
void sub_00000001403B8A10(Object_1403B8A10*, long long);   // 0x00000001403B8A10
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
void sub_00000001419E4CA0(Object_1419E4CA0*);   // 0x00000001419E4CA0
void sub_00000001419E4D50(Object_1419E8F50*);   // 0x00000001419E4D50
void sub_00000001419E5E00();   // 0x00000001419E5E00
void sub_00000001419E6F20(void*, void*);   // 0x00000001419E6F20
void* sub_00000001419E7CF0(void*, void*);   // 0x00000001419E7CF0
void* sub_00000001419E8330(Object_1419E8330*, void*);   // 0x00000001419E8330
void* sub_00000001419E84B0(void*, void*);   // 0x00000001419E84B0
void sub_00000001419E8CA0(Object_1419E8CA0*, int);   // 0x00000001419E8CA0
void* sub_00000001419E9820(void*);   // 0x00000001419E9820
void sub_00000001419E9BA0(void*, void*, void*);   // 0x00000001419E9BA0
void sub_00000001419EA170(void*, void*);   // 0x00000001419EA170
void* sub_00000001419EA810(void*);   // 0x00000001419EA810
// iblis: differs the caller takes 8 bytes

// 0x00000001419E42C0
void* sub_00000001419E42C0(void* pArg1, void* pArg2, int nArg3, void* pArg4, float fArg5, float fArg6)
{
    sub_00000001419E5E00();
    Object_1419E42C0_4* pLocal1 = (Object_1419E42C0_4*)sub_00000001419E47F0(pArg1);
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\CVar.cpp"
    D2_ASSERT_TEXT(!pLocal1, "cvar == nullptr");
    if (pLocal1)
    {
        return pLocal1;
    }
    void* pLocal2 = g_000000014AF75448;
    Object_1419E42C0 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, pArg1, (unsigned long long)Allocator_143E5C680(&nLocal4));
    pLocal1 = (Object_1419E42C0_4*)sub_00000001419E8330((Object_1419E8330*)pLocal2, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    unsigned char nLocal5 = 0;
    unsigned int nLocal6 = 0;
    for (; (void*)(unsigned long long)nLocal6 < sub_00000001419EA810(&((Object_1419E42C0_1*)g_000000014AF75448)->n20); ++nLocal6)
    {
        void* pLocal7 = &((Object_1419E42C0_1*)g_000000014AF75448)->n20;
        if (SStrCmpI(pArg1, c_str(&((Object_1419E42C0_3*)sub_00000001419E84B0(pLocal7, (void*)(unsigned long long)nLocal6))->p00->n00)) < 0)
        {
            void* pLocal8 = &((Object_1419E42C0_1*)g_000000014AF75448)->n20;
            void* pLocal9 = (void**)sub_00000001419E9820(&((Object_1419E42C0_1*)g_000000014AF75448)->n20) + nLocal6;
            sub_00000001419E9BA0(pLocal8, pLocal9, &pLocal1);
            nLocal5 = 1;
            break;
        }
    }
    if (!nLocal5)
    {
        void* pLocal10 = &((Object_1419E42C0_1*)g_000000014AF75448)->n20;
        sub_00000001419EA170(pLocal10, &pLocal1);
    }
    sub_0000000140387B90((LootFilterString*)(&pLocal1->n00), pArg1);
    sub_0000000140387B90((LootFilterString*)(&pLocal1->n50), pArg4);
    sub_0000000140387B90((LootFilterString*)(&pLocal1->n88), pArg2);
    sub_0000000140387B90((LootFilterString*)(&pLocal1->n28), pArg2);
    pLocal1->n78 = nArg3;
    pLocal1->f80 = fArg5;
    pLocal1->f84 = fArg6;
    sub_00000001419E4CA0((Object_1419E4CA0*)pLocal1);
    sub_00000001419E4D50((Object_1419E8F50*)pLocal1);
    unsigned char nLocal12;
    void* pLocal11 = Allocator_143E5C680(&nLocal12);
    void* pLocal13 = c_str(&pLocal1->n00);
    Object_1419E42C0_5 tLocal14;
    String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
    unsigned char nLocal16;
    void* pLocal15 = Allocator_143E5C680(&nLocal16);
    void* pLocal17 = c_str(&pLocal1->n50);
    Object_1419E42C0_6 tLocal18;
    String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
    Object_1419E42C0_8 tLocal20;
    void* pLocal19;
    sub_00000001419E6F20(&tLocal20, ((Object_1419E42C0_7*)sub_00000001419E7CF0(&pLocal19, &pLocal1))->p00);
    Object_1419E42C0_9 tLocal21;
    sub_00000001403B5E00(&tLocal21);
    sub_00000001403B8A10((Object_1403B8A10*)(&tLocal14), 1);
    if (sub_000000014034CF20(&pLocal1->n28, &pLocal1->n88))
    {
        sub_00000001419E8CA0((Object_1419E8CA0*)pLocal1, 0x10000);
    }
    void* pLocal22 = pLocal1;
    VectorDestructorIterator((long long)(&tLocal14), 160, 1, (void(*)(void*))sub_00000001403B6300);
    return pLocal22;
}
