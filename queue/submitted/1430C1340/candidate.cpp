// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D820;
struct Object_142C98130;
struct Object_1430C4910;
struct Object_1430C1340;
struct Object_1430C1340_1;
struct Object_1430C1340_2;
struct Object_1430C1340_3;
struct Object_1430C1340
{
    void* p00;                          // 0x00
    char _unk0x08[0x1A0];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_1430C1340_1
{
    void* _unk0x00[4];
    int _unk0x20;
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    void* _unk0x28[5];
};
struct Object_1430C1340_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1430C1340_3
{
    long long _unk0x00[52];
};
struct Interface_1430C1340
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
void* sub_0000000142C98130(Object_142C98130*);   // 0x0000000142C98130
void sub_00000001430BFEC0(void*, void*, void*, int, int);   // 0x00000001430BFEC0
void* sub_00000001430C33D0(unsigned int*, unsigned int*);   // 0x00000001430C33D0
void* sub_00000001430C3430(void*);   // 0x00000001430C3430
void sub_00000001430C4910(Object_1430C4910*, void*);   // 0x00000001430C4910

// 0x00000001430C1340
void* sub_00000001430C1340(Object_1430C1340* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_texture");
    Object_1430C1340_1 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1));
    ((Interface_1430C1340*)pArg2)->vf10(pArg1->p00, &tLocal1);
    nArg4 = ((Object_1430C1340_2*)sub_00000001430C33D0(&nArg4, (unsigned int*)(&tLocal1.n24)))->n00;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        Object_1430C1340_3 tLocal3;
        sub_0000000142C98130((Object_142C98130*)(&tLocal3));
        sub_00000001430BFEC0(&tLocal3, pArg2, pArg1->p00, nLocal2, nArg3);
        void* pLocal4 = &pArg1->n1A8;
        sub_00000001430C4910((Object_1430C4910*)pLocal4, sub_00000001430C3430(&tLocal3));
        ((Object_1430BFA10*)(&tLocal3))->sub_00000001430BFA10();
    }
    return pArg1;
}
