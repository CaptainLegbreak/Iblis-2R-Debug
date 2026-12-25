// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143603EE0;
struct Object_143603EE0_1;
struct Object_143603EE0_10;
struct Object_143603EE0_11;
struct Object_143603EE0_12;
struct Object_143603EE0_13;
struct Object_143603EE0_2;
struct Object_143603EE0_3;
struct Object_143603EE0_4;
struct Object_143603EE0_5;
struct Object_143603EE0_6;
struct Object_143603EE0_7;
struct Object_143603EE0_8;
struct Object_143603EE0_9;
struct Object_143605430;
struct Object_143661490;
struct Object_143603EE0_13
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143603EE0_12
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_143603EE0_11
{
    char _unk0x00[0x10];
};
struct Object_143603EE0_10
{
    char _unk0x00[0x10];
};
struct Object_143603EE0_9
{
    char _unk0x00[0x8];
};
struct Object_143603EE0_8
{
    Object_143603EE0_9 t00;                 // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x28];
    long long n50;                          // 0x50
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    void* p60;                              // 0x60
    char _unk0x68[0x28];
    Object_143603EE0_10 t90;                // 0x90
    Object_143603EE0_11 tA0;                // 0xA0
};
struct Object_143603EE0_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143603EE0_6
{
    Object_143603EE0_9 t00;                 // 0x00
};
struct Object_143603EE0_5
{
    Object_143603EE0_9 t00;                 // 0x00
};
struct Object_143603EE0_4
{
    Object_143603EE0_11 t00;                // 0x00
};
struct Object_143603EE0_3
{
    Object_143603EE0_10 t00;                // 0x00
};
struct Object_143603EE0_2
{
    void* _unk0x00[2];
};
struct Object_143603EE0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_143603EE0
{
    int sub_0000000143603EE0(Object_143603EE0_3* pArg2, Object_143603EE0_4* pArg3, void* pArg4, long long nArg5, int nArg6, void* pArg7, Object_143603EE0_5* pArg8, Object_143603EE0_6* pArg9, void* pArg10, void* pArg11, int nArg12);
    char _unk0x00[0x8];
    void* m_container;                      // 0x08
    char _unk0x10[0x8];
    Object_143661490* p18;                  // 0x18
    char _unk0x20[0x10];
    Object_143603EE0_1* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void sub_0000000143605430(Object_143605430*, void*, void*);   // 0x0000000143605430
int sub_0000000143606060(void*, void*, void*, void*, void*, void*, int, void*, void*, unsigned char, void*, void*, void*);   // 0x0000000143606060
void* sub_000000014360A920(void*, void*, void*, void*);   // 0x000000014360A920
void* sub_000000014360AC60(void*, void*, void*, void*);   // 0x000000014360AC60
void* sub_000000014360B2E0(void*);   // 0x000000014360B2E0
void sub_000000014360BB60(void*);   // 0x000000014360BB60
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void* sub_000000014360CE50(void*, void*);   // 0x000000014360CE50
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
int sub_000000014360CF60(int, int);   // 0x000000014360CF60
bool sub_000000014360E230(void*);   // 0x000000014360E230
void* sub_0000000143661490(Object_143661490*, void**, long long, unsigned long long, unsigned int, void*, void*);   // 0x0000000143661490

// 0x0000000143603EE0
int Object_143603EE0::sub_0000000143603EE0(Object_143603EE0_3* pArg2, Object_143603EE0_4* pArg3, void* pArg4, long long nArg5, int nArg6, void* pArg7, Object_143603EE0_5* pArg8, Object_143603EE0_6* pArg9, void* pArg10, void* pArg11, int nArg12)
{
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(m_container != nullptr);
    unsigned char nLocal1 = sub_000000014360CF60(nArg12, 2) == 2 ? true : false;
    if (this->p30 && sub_000000014360E230(this->p30) && !nLocal1 && ((nArg5 & ~((unsigned long long)this->p30->n0C - 1)) != nArg5 || (nArg6 & ~(this->p30->n0C - 1)) != nArg6))
    {
        bool bLocal2 = sub_000000014360CF60(nArg12, 1) == 1;
        Object_143603EE0_2 tLocal3;
        Object_143603EE0_2* pLocal4 = &tLocal3;
        unsigned char nLocal5;
        int nLocal6 = sub_0000000143606060(this, pArg2, pArg3, sub_0000000143601960(pLocal4, pArg4), pArg7, (void*)nArg5, nArg6, pArg10, pArg11, bLocal2, &nLocal5, pArg8, pArg9);
        if (!nLocal5)
        {
            int nLocal7 = nLocal6;
            sub_0000000143601FC0(pArg4);
            return nLocal7;
        }
    }
    void* pLocal8;
    sub_00000001414BFE70(&pLocal8, &this->n38);
    Object_143603EE0* pLocal9 = this;
    void* pLocal10;
    if (pArg10)
        pLocal10 = (void*)sub_0000000143605430;
    else
        pLocal10 = nullptr;
    void* pLocal11 = &((Object_143603EE0_7*)sub_000000014360CF40(pArg4))->n38;
    Object_143661490* pLocal12 = this->p18;
    void* pLocal13 = sub_0000000143661490(pLocal12, (void**)pLocal11, (long long)pArg7, nArg5, nArg6, pLocal10, pLocal9);
    if (sub_00000001435AB7C0(&pLocal13, g_000000014823BAA8))
    {
        int nLocal14 = 8;
        sub_00000001414C3850(&pLocal8);
        sub_0000000143601FC0(pArg4);
        return nLocal14;
    }
    Object_143603EE0_8* pLocal15 = (Object_143603EE0_8*)sub_000000014360B2E0(&this->nA8);
    pLocal15->t00 = pArg8->t00;
    sub_000000014360CE50(&pLocal15->n10, pArg4);
    pLocal15->p08 = pLocal13;
    pLocal15->n5C = 0;
    pLocal15->n50 = nArg5;
    pLocal15->n58 = nArg6;
    pLocal15->p60 = pArg7;
    pLocal15->p18 = pArg10;
    pLocal15->p20 = pArg11;
    pLocal15->t90 = pArg2->t00;
    pLocal15->tA0 = pArg3->t00;
    void* pLocal16 = &this->n48;
    Object_143603EE0_12 tLocal17;
    sub_000000014360AC60(pLocal16, &tLocal17, pLocal15, &pLocal15);
    if (0)
        sub_000000014360BB70(&tLocal17);
#line 713 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(tLocal17.n08, "insert.added");
    void* pLocal18 = &this->n78;
    Object_143603EE0_13 tLocal19;
    sub_000000014360A920(pLocal18, &tLocal19, &pLocal15->p08, &pLocal15);
    if (0)
        sub_000000014360BB60(&tLocal19);
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(tLocal19.n08, "insert.added");
    pArg9->t00 = pArg8->t00;
    sub_00000001414C3850(&pLocal8);
    int nLocal20 = 0;
    sub_0000000143601FC0(pArg4);
    return nLocal20;
}
