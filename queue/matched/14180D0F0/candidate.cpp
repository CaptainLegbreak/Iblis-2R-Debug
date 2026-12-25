// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14180D0F0;
struct Object_14180D0F0_1;
struct Object_14180D0F0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xA0F];
    int nA90;                               // 0xA90
    char _unk0xA94[0xC];
};
struct Object_14180D0F0
{
    void* sub_000000014180D0F0();
    char _unk0x00[0x810];
    Object_14180D0F0_1* m_debugRays;        // 0x810
    int n818;                               // 0x818
    int n81C;                               // 0x81C
    int n820;                               // 0x820
    int n824;                               // 0x824
};

void sub_000000014182C410(void*);   // 0x000000014182C410

// 0x000000014180D0F0
void* Object_14180D0F0::sub_000000014180D0F0()
{
#line 3333 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT(m_debugRays != nullptr);
    Object_14180D0F0_1* pLocal1 = nullptr;
    if (this->n81C < this->n818)
    {
        pLocal1 = &this->m_debugRays[this->n81C];
        ++this->n81C;
    }
    else
    {
        int nLocal2 = (this->n820 + this->n81C) % this->n81C;
        pLocal1 = &this->m_debugRays[nLocal2];
        this->n820 = (this->n820 + 1) % this->n81C;
    }
    sub_000000014182C410(&pLocal1->n80);
    int nLocal3 = this->n824;
    ++this->n824;
    pLocal1->nA90 = nLocal3;
    return pLocal1;
}
