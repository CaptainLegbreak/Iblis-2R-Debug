// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140344A10;
struct Object_140344A10
{
    void* sub_0000000140344A10(void* itemsPerBlock, void* pArg3, void* pArg4, void* pArg5);
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* m_itemAlign;                      // 0x68
    int n70;                                // 0x70
};

extern char g_0000000145B90BB0[];   // 0x0000000145B90BB0
bool bcIsPowerOf2(void*);   // 0x0000000140343EF0
void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000140344BA0(void*);   // 0x0000000140344BA0
void* sub_0000000140345330(void*, void*);   // 0x0000000140345330
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x0000000140344A10
void* Object_140344A10::sub_0000000140344A10(void* itemsPerBlock, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345330(this, pArg5);
    this->p00 = g_0000000145B90BB0;
    sub_0000000140344BA0(&this->n10);
    sub_0000000140344BA0(&this->n20);
    this->p58 = itemsPerBlock;
    void* pLocal1 = (void*)8;
    this->p60 = *(void**)sub_0000000140343FA0(&pLocal1, &pArg3);
    void* pLocal2 = (void*)8;
    this->m_itemAlign = *(void**)sub_0000000140343FA0(&pLocal2, &pArg4);
    this->n70 = 0;
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_freelist.h"
    D2_ASSERT(bcIsPowerOf2(m_itemAlign));
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_freelist.h"
    D2_ASSERT(itemsPerBlock > 0);
    sub_0000000143795470(&this->n30);
    return this;
}
