// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408DB8B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143D1A8A0;
struct Object_143D1A8A0_1;
struct Object_143D1A8A0_2;
struct Object_143D1A8A0_3;
struct Object_143D1A8A0_4;
struct Object_143D1A8A0_5;
struct Object_143D1A8A0_6;
struct Object_143D246E0;
struct Object_143D246E0_1;
struct Object_143D251C0;
struct Object_143D251C0_3;
struct Object_143D3E990;
struct Object_143D1A8A0_6
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D1A8A0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1A8A0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D1A8A0_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143D1A8A0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143D1A8A0_1
{
    char _unk0x00[0x28];
};
struct Object_143D1A8A0
{
    void sub_0000000143D1A8A0(unsigned char nArg2);
    Object_143D251C0_3* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char m_submitted;              // 0x20
};
struct Object_143D3E990
{
    void* _unk0x00[7];
};
struct Object_143D251C0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;                   // 0x1E188
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C851D0(void*);   // 0x0000000143C851D0
void* sub_0000000143C86C00(void*);   // 0x0000000143C86C00
void* sub_0000000143D246E0(Object_143D246E0*, void*, unsigned char, Object_143D246E0_1*);   // 0x0000000143D246E0
bool sub_0000000143D251C0(Object_143D251C0_3*, void*, void**, unsigned char, Object_143D251C0*);   // 0x0000000143D251C0
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void sub_0000000143D4BF00(void*);   // 0x0000000143D4BF00
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980

// 0x0000000143D1A8A0
void Object_143D1A8A0::sub_0000000143D1A8A0(unsigned char nArg2)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_MESSAGE(!m_submitted, "Cannot submit a [Store] request for a transaction that has already been submitted.");
    this->m_submitted = 1;
    Object_143D3E990 tLocal1;
    sub_0000000143D3E990(&tLocal1, &this->p00->n00, 1, 0);
    for (Object_143D1A8A0_1* pLocal2 = (Object_143D1A8A0_1*)sub_0000000143C851D0(&this->n08); (void*)pLocal2 != (void*)sub_0000000143C86C00(&this->n08); ++pLocal2)
    {
        Object_143D251C0_3* pLocal3;
        void* pLocal4;
        if ((pLocal3 = this->p00, sub_0000000143D251C0(pLocal3, pLocal2, &pLocal4, 1, (Object_143D251C0*)(&tLocal1))))
        {
            void* pLocal5 = &this->p00->n1E188;
            void* pLocal6 = sub_0000000143D42310(pLocal5, pLocal4);
            if (sub_0000000143D4C980(pLocal6))
            {
                if (((Object_143D1A8A0_2*)sub_0000000143D42830(pLocal6))->n10 == 0)
                {
                    Object_143D251C0_3* pLocal7 = this->p00;
                    sub_0000000143D246E0((Object_143D246E0*)pLocal7, pLocal4, 0, (Object_143D246E0_1*)(&tLocal1));
                    void* pLocal8;
                    void* pLocal9 = *(void**)sub_00000001403981F0(&pLocal8);
                    ((Object_143D1A8A0_3*)sub_0000000143D42830(pLocal6))->p18 = pLocal9;
                    ((Object_143D1A8A0_4*)sub_0000000143D42830(pLocal6))->n14 = nArg2;
                }
                int* pLocal10 = (int*)(&((Object_143D1A8A0_5*)sub_0000000143D42830(pLocal6))->n10);
                ++*pLocal10;
                unsigned char* pLocal11 = &((Object_143D1A8A0_6*)sub_0000000143D42830(pLocal6))->n14;
                *pLocal11 = (unsigned char)(*pLocal11 | nArg2);
            }
        }
    }
    sub_0000000143D4BF00(&this->n08);
    sub_0000000143C7C260(&tLocal1);
}
