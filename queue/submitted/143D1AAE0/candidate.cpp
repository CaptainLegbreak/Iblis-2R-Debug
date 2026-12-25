// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140366280(D2AssertSite*, const char*, ...);   // 0x0000000140366280
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

struct Object_143D1AAE0;
struct Object_143D1AAE0_1;
struct Object_143D1AAE0_2;
struct Object_143D1AAE0_3;
struct Object_143D1AAE0_4;
struct Object_143D1AAE0_5;
struct Object_143D246E0;
struct Object_143D246E0_1;
struct Object_143D251C0;
struct Object_143D251C0_3;
struct Object_143D3E990;
struct Object_143D426B0;
struct Object_143D1AAE0_5
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D1AAE0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D1AAE0_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143D1AAE0_2
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_143D1AAE0_1
{
    char _unk0x00[0x28];
};
struct Object_143D1AAE0
{
    void sub_0000000143D1AAE0();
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
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void sub_0000000143D4BF00(void*);   // 0x0000000143D4BF00

// 0x0000000143D1AAE0
void Object_143D1AAE0::sub_0000000143D1AAE0()
{
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_MESSAGE(!m_submitted, "Cannot submit a [Remove] request for a transaction that has already been submitted.");
    this->m_submitted = 1;
    Object_143D3E990 tLocal1;
    sub_0000000143D3E990(&tLocal1, &this->p00->n00, 1, 0);
    void* pLocal2 = &this->n08;
    Object_143D1AAE0_1* pLocal3 = (Object_143D1AAE0_1*)sub_0000000143C851D0(pLocal2);
    for (Object_143D1AAE0_1* pLocal4 = (Object_143D1AAE0_1*)sub_0000000143C86C00(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143D251C0_3* pLocal5;
        Object_143D1AAE0_1* pLocal6;
        void* pLocal7;
        if ((pLocal6 = pLocal3, (pLocal5 = this->p00, sub_0000000143D251C0(pLocal5, pLocal6, &pLocal7, 0, (Object_143D251C0*)(&tLocal1)))))
        {
            void* pLocal8 = &this->p00->n1E188;
            Object_143D426B0* pLocal9 = (Object_143D426B0*)sub_0000000143D42310(pLocal8, pLocal7);
            if (sub_0000000143D426B0(pLocal9) && ((Object_143D1AAE0_2*)sub_0000000143D42830(pLocal9))->n10 > 0)
            {
                void* pLocal10;
                void* pLocal11 = *(void**)sub_00000001403981F0(&pLocal10);
                ((Object_143D1AAE0_3*)sub_0000000143D42830(pLocal9))->p20 = pLocal11;
                int* pLocal12 = (int*)(&((Object_143D1AAE0_4*)sub_0000000143D42830(pLocal9))->n10);
                --*pLocal12;
                if (*pLocal12 == 0)
                {
                    ((Object_143D1AAE0_5*)sub_0000000143D42830(pLocal9))->n14 = 0;
                    Object_143D251C0_3* pLocal13 = this->p00;
                    sub_0000000143D246E0((Object_143D246E0*)pLocal13, pLocal7, 1, (Object_143D246E0_1*)(&tLocal1));
                }
            }
        }
    }
    sub_0000000143D4BF00(&this->n08);
    sub_0000000143C7C260(&tLocal1);
}
