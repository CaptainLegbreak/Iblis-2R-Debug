// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14101D360;
struct Object_143396CB0;
struct Object_143396CB0_1;
struct Object_1433A0890;
struct Object_143396CB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual int Slot9();
};
struct Object_143396CB0
{
    void* sub_0000000143396CB0(Object_14101D360* pArg2);
    char _unk0x00[0x10];
    Object_143396CB0_1* p10;                // 0x10
    char _unk0x18[0x18];
    unsigned char m_recording;              // 0x30
    char _unk0x31[0x7];
    void* p38;                              // 0x38
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
namespace pmD3DX12Residency { namespace ResidencySet {
int Close(void*);   // 0x000000014338F590
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_00000001433A0890(Object_1433A0890*, void*, int);   // 0x00000001433A0890

// 0x0000000143396CB0
void* Object_143396CB0::sub_0000000143396CB0(Object_14101D360* pArg2)
{
#line 5266 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(m_recording);
    this->m_recording = 0;
    pmD3DX12Residency::ResidencySet::Close(this->p38);
    int nLocal1 = this->p10->Slot9();
    if (nLocal1 < 0)
    {
        void* pLocal2;
        LogFmt((char*)this - 32, pArg2, 2, (void*)"pm_dx12::CopyCmdListImpl<struct pm_dx12::BundleCmdListTraits>::End", *(void**)sub_00000001433A0890((Object_1433A0890*)((char*)this - 32), &pLocal2, nLocal1), (void*)"Close Failed");
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
