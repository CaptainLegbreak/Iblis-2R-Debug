// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14364A570;
struct Object_14364A6E0;
struct Object_14364A6E0_1;
struct Object_14364A6E0_2;
struct Object_14364A6E0_3;
struct Object_14364A6E0_4;
struct Object_14364A6E0_4
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_14364A6E0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};
struct Object_14364A6E0_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_14364A6E0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};
struct Object_14364A6E0
{
    char _unk0x00[0x14];
};
struct Object_14364A570
{
    void sub_000000014364A570();   // 0x000000014364A570
    int sub_000000014364A6E0(void* pArg2);
    char _unk0x00[0x28];
    Object_14364A6E0_2* p28;                // 0x28
    Object_14364A6E0* m_lruTableBufferEnd;  // 0x30
    Object_14364A6E0* m_lruTableBufferCapacity;// 0x38
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
};

int sub_000000014364A360(void*);   // 0x000000014364A360
void sub_000000014364A510(void*);   // 0x000000014364A510
int sub_000000014364B380(void*);   // 0x000000014364B380
void sub_000000014364B3C0(int*, int);   // 0x000000014364B3C0
void* sub_000000014364B7F0(void*, void*);   // 0x000000014364B7F0
void* sub_000000014364CAC0(void*, void*, void*, void*);   // 0x000000014364CAC0
void bcLoad_le(void*);   // 0x000000014364D1B0
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0

// 0x000000014364A6E0
int Object_14364A570::sub_000000014364A6E0(void* pArg2)
{
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT(m_lruTableBufferEnd <= m_lruTableBufferCapacity);
    if (this->m_lruTableBufferEnd == this->m_lruTableBufferCapacity)
        this->sub_000000014364A570();
    Object_14364A6E0_1* pLocal1 = (Object_14364A6E0_1*)sub_000000014364D3E0(this->p28);
    Object_14364A6E0_3* pLocal2 = (Object_14364A6E0_3*)sub_000000014364D3D0(&this->p28->n1C);
    Object_14364A6E0_3* pLocal3 = (Object_14364A6E0_3*)sub_000000014364D3D0(this->m_lruTableBufferEnd);
    sub_000000014364B7F0(pLocal3, pArg2);
    int nLocal4 = (int)(pLocal3 - pLocal2);
    void* pLocal5 = &this->n50;
    Object_14364A6E0_4 tLocal6;
    sub_000000014364CAC0(pLocal5, &tLocal6, pArg2, &nLocal4);
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT_TEXT(tLocal6.n08 == 1, "insertResult.added == true");
    if (0)
        bcLoad_le(&tLocal6);
    if (sub_000000014364B380(&pLocal1->n14) == -1)
    {
#line 1114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        D2_ASSERT_TEXT(sub_000000014364B380(&pLocal1->n18) == -1, "bcLoad_le(&lruHeader->lastEntry) == LRUNullEntryIndex");
        sub_000000014364B3C0((int*)(&pLocal3->n00), -1);
        sub_000000014364B3C0((int*)(&pLocal3->n04), -1);
        sub_000000014364B3C0((int*)(&pLocal1->n14), nLocal4);
        sub_000000014364B3C0((int*)(&pLocal1->n18), nLocal4);
    }
    else
    {
        unsigned int nLocal7 = sub_000000014364B380(&pLocal1->n14);
        Object_14364A6E0_3* pLocal8 = &pLocal2[(unsigned long long)nLocal7];
        sub_000000014364B3C0((int*)(&pLocal3->n00), nLocal7);
        sub_000000014364B3C0((int*)(&pLocal1->n14), nLocal4);
        sub_000000014364B3C0((int*)(&pLocal8->n04), nLocal4);
        sub_000000014364B3C0((int*)(&pLocal3->n04), -1);
    }
    ++this->m_lruTableBufferEnd;
    if (this->m_lruTableBufferEnd == this->m_lruTableBufferCapacity)
    {
        sub_000000014364A510(this);
        return sub_000000014364A360(this);
    }
}
