// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436024F0;
struct Object_1436024F0_1;
struct Object_143621900;
struct Object_143621900_1;
struct Object_143621900_2;
struct Object_143621900_2
{
    char _unk0x00[0x9];
};
struct Object_143621900_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143621900
{
    Object_143621900_2* p00;                // 0x00
    unsigned int m_spanCount;               // 0x08
    unsigned int m_currentSpan;             // 0x0C
    Object_1436024F0* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1436024F0_1
{
    void* _unk0x00[2];
};

bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
void* sub_00000001436024F0(Object_1436024F0*, Object_1436024F0_1*, void**);   // 0x00000001436024F0
void sub_000000014361DD00(void*);   // 0x000000014361DD00
void* sub_00000001436201A0(void*, void*);   // 0x00000001436201A0

// 0x0000000143621900
bool sub_0000000143621900(Object_143621900* pArg1, void* pArg2, unsigned long long* pArg3, int nArg4)
{
    if (0)
        sub_000000014361DD00(pArg2);
    Object_143621900* self = pArg1;
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT(self->m_currentSpan < self->m_spanCount);
    if (self->p10)
    {
        long long nLocal1 = *pArg3 / 0x40000000;
        if (nArg4 != 3)
        {
            Object_1436024F0* pLocal2 = (Object_1436024F0*)(&self->n18);
            Object_1436024F0_1 tLocal3;
            sub_00000001436024F0(pLocal2, &tLocal3, (void**)(&nLocal1));
        }
        Object_1436024F0* pLocal4 = self->p10;
        if (sub_00000001435F8900(pLocal4, &nLocal1))
            return true;
        Object_143621900_1 tLocal5;
        tLocal5.n00 = nLocal1 * 0x40000000;
        tLocal5.n08 = 0x40000000;
        Object_143621900_2* pLocal6 = &self->p00[(unsigned long long)self->m_currentSpan];
        ++self->m_currentSpan;
        sub_00000001436201A0(pLocal6, &tLocal5);
        Object_1436024F0* pLocal7 = self->p10;
        Object_1436024F0_1 tLocal8;
        sub_00000001436024F0(pLocal7, &tLocal8, (void**)(&nLocal1));
    }
    else
    {
        Object_143621900_2* pLocal9 = &self->p00[(unsigned long long)self->m_currentSpan];
        ++self->m_currentSpan;
        sub_00000001436201A0(pLocal9, pArg3);
    }
    return true;
}
