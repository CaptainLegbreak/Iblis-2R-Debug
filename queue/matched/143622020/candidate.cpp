// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143622020;
struct Object_143622020_1;
struct Object_143622020_2;
struct Object_143622020_2
{
    char _unk0x00[0x9];
};
struct Object_143622020_1
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_143622020
{
    Object_143622020_2* p00;                // 0x00
    unsigned int m_keyCount;                // 0x08
    unsigned int m_currentKey;              // 0x0C
    unsigned long long n10;                 // 0x10
};

void sub_000000014361DCE0(void*);   // 0x000000014361DCE0

// 0x0000000143622020
unsigned char sub_0000000143622020(Object_143622020* pArg1, Object_143622020_2* pArg2, Object_143622020_1* pArg3, int nArg4)
{
    if (0)
        sub_000000014361DCE0(&nArg4);
    Object_143622020* self = pArg1;
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT(self->m_currentKey < self->m_keyCount);
    if ((unsigned long long)pArg3->n08 + pArg3->n00 > self->n10)
    {
        self->p00[(unsigned long long)self->m_currentKey] = *pArg2;
        ++self->m_currentKey;
    }
    return 1;
}
