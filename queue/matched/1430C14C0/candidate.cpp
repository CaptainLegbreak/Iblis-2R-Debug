// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D820;
struct Object_1430C4910;
struct Object_1430C14C0;
struct Object_1430C14C0_1;
struct Object_1430C14C0_2;
struct Object_1430C14C0_3;
struct Object_1430C14C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1B8];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1430C14C0_1
{
    E8 n00;                             // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[5];
};
struct Object_1430C14C0_2
{
    int n00;                            // 0x00
};
struct Object_1430C14C0_3
{
    long long _unk0x00[52];
};
struct Interface_1430C14C0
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
    virtual void vf10(void*, void*);
};

struct Object_1430BFA10
{
    void sub_00000001430BFA10();   // 0x00000001430BFA10
    void* _unk0x00[1];
};
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_0000000142C98130(void*);   // 0x0000000142C98130
void sub_00000001430BFF50(void*, void*, void*, int, int);   // 0x00000001430BFF50
void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
void* sub_00000001430C3430(void*);   // 0x00000001430C3430
void sub_00000001430C4910(Object_1430C4910*, void*);   // 0x00000001430C4910

// 0x00000001430C14C0
void* sub_00000001430C14C0(Object_1430C14C0* pArg1, void* pArg2, int nArg3, unsigned int nArg4, void* pArg5)
{
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_texture");
    Object_1430C14C0_1 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1));
    ((Interface_1430C14C0*)pArg2)->vf10(pArg1->p00, &tLocal1);
    if (tLocal1.n00 == (E8)6)
    {
        int nLocal2 = 6;
        *(int*)&pArg5 = ((Object_1430C14C0_2*)sub_00000001430C33D0(&pArg5, &nLocal2))->n00;
    }
    else
    {
        *(int*)&pArg5 = ((Object_1430C14C0_2*)sub_00000001430C33D0(&pArg5, &tLocal1.n20))->n00;
    }
    unsigned int nLocal3 = nArg4;
    for (; nLocal3 < (unsigned int)(*(int*)&pArg5); ++nLocal3)
    {
        Object_1430C14C0_3 tLocal4;
        sub_0000000142C98130(&tLocal4);
        sub_00000001430BFF50(&tLocal4, pArg2, pArg1->p00, nLocal3, nArg3);
        void* pLocal5 = &pArg1->n1C0;
        sub_00000001430C4910((Object_1430C4910*)pLocal5, sub_00000001430C3430(&tLocal4));
        ((Object_1430BFA10*)(&tLocal4))->sub_00000001430BFA10();
    }
    return pArg1;
}
