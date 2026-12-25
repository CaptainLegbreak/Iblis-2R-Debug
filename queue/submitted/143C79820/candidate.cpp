// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143C79820;
struct Object_143C79820_1;
struct Object_143C79820_2;
struct Object_143C79820_3;
struct Object_143C79820_4;
struct Object_143C79820_5;
struct Object_143C79820_6;
struct Object_143C79820_7;
struct Object_143C79820_7
{
    void* _unk0x00[2];
};
struct Object_143C79820_6
{
    void* _unk0x00[3];
};
struct Object_143C79820_5
{
    void* _unk0x00[2];
};
struct Object_143C79820_4
{
    void* _unk0x00[2];
};
struct Object_143C79820_3
{
    void* _unk0x00[2];
};
struct Object_143C79820_2
{
    void* _unk0x00[2];
};
struct Object_143C79820_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143C79820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140344A10(void*, void*, void*, void*, void*);   // 0x0000000140344A10
void sub_0000000143C76960(void*, void*, int);   // 0x0000000143C76960
void* sub_0000000143C76E70(void*, void*, void*);   // 0x0000000143C76E70
void* sub_0000000143C80480(void*);   // 0x0000000143C80480

// 0x0000000143C79820
void* sub_0000000143C79820(Object_143C79820* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000140344A10(pLocal1, (void*)128, (void*)256, (void*)16, pArg2);
    Object_143C79820_1* node = (Object_143C79820_1*)sub_0000000143C80480(pArg1);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_queue.h"
    D2_ASSERT(node != nullptr);
    Object_143C79820_2 tLocal2;
    Object_143C79820_3 tLocal3;
    tLocal3 = *(Object_143C79820_3*)sub_0000000143C76E70(&tLocal2, nullptr, nullptr);
    sub_0000000143C76960(&node->n00, &tLocal3, 5);
    Object_143C79820_4 tLocal4;
    Object_143C79820_5 tLocal5;
    tLocal5 = *(Object_143C79820_5*)sub_0000000143C76E70(&tLocal4, node, nullptr);
    sub_0000000143C76960(&pArg1->n10, &tLocal5, 5);
    Object_143C79820_6 tLocal6;
    Object_143C79820_7 tLocal7;
    tLocal7 = *(Object_143C79820_7*)sub_0000000143C76E70(&tLocal6, node, nullptr);
    sub_0000000143C76960(&pArg1->n00, &tLocal7, 5);
    return pArg1;
}
