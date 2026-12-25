// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A19160;
struct Object_142A19160
{
    void sub_0000000142A19160();
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x88];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    int m_responseRef;                      // 0xE8
    char _unk0xEC[0xC];
    void* pF8;                              // 0xF8
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0

// 0x0000000142A19160
void Object_142A19160::sub_0000000142A19160()
{
    sub_000000014107AFC0(&this->nC0);
#line 1858 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT(m_responseRef > 0);
    --this->m_responseRef;
    if (this->pF8)
    {
        this->p30 = this->pF8;
        this->pF8 = nullptr;
    }
    sub_0000000140421040(&this->nC0);
}
