// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436148E0;
struct Object_1436148E0
{
    int sub_00000001436148E0(void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8);
    char _unk0x00[0x10];
    unsigned char m_initialized;            // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

int sub_00000001436188E0(void*);   // 0x00000001436188E0
int sub_0000000143618B30(void*, void*, void*);   // 0x0000000143618B30
bool sub_000000014361AAC0(void*, void*);   // 0x000000014361AAC0

// 0x00000001436148E0
int Object_1436148E0::sub_00000001436148E0(void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT(!m_initialized);
    if (!sub_000000014361AAC0(pArg2, &this->n18))
        return 8;
    this->n38 = nArg3;
    this->p40 = pArg4;
    this->p48 = pArg5;
    this->p50 = pArg6;
    int nLocal1 = 0;
    if (this->n38 == 2)
        nLocal1 = sub_00000001436188E0(this);
    else
        nLocal1 = sub_0000000143618B30(this, pArg7, pArg8);
    if (nLocal1 == 0)
        this->m_initialized = 1;
    return nLocal1;
}
