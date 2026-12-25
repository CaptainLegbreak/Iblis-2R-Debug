// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_142A38DF0)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_142A25F30;
struct Object_142A38DF0;
struct Object_142A38DF0
{
    char _unk0x00[0x8];
    Fn_142A38DF0 p08;                       // 0x08
};
struct Object_142A25F30
{
    void* sub_0000000142A38DF0(int nArg2, unsigned char nArg3, unsigned int nArg4, long long* pArg5);
    long long* p00;                         // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    long long* p10;                         // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    long long* m_pAllocation;               // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    unsigned int n54;                       // 0x54
    unsigned char n58;                      // 0x58
};
struct IAllocator_415AEB00
{
    Object_142A38DF0* pVtbl;                // 0x00
};

int sub_0000000142A241F0(void*, int);   // 0x0000000142A241F0
int sub_0000000142A25F30(Object_142A25F30*, int);   // 0x0000000142A25F30
void* sub_0000000142A38CE0(void*, void*, void*);   // 0x0000000142A38CE0
void* sub_0000000142A39A80(void*);   // 0x0000000142A39A80
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142A38DF0
void* Object_142A25F30::sub_0000000142A38DF0(int nArg2, unsigned char nArg3, unsigned int nArg4, long long* pArg5)
{
    this->p00 = nullptr;
    void* pLocal1 = &this->n08;
    sub_0000000142A38CE0(pLocal1, this, pArg5);
    sub_0000000142A39A80(&this->n18);
    this->m_pAllocation = pArg5;
    this->p40 = nullptr;
    this->p48 = nullptr;
    this->n54 = nArg4;
    this->n58 = nArg3;
    if (!this->m_pAllocation)
    {
        IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
        Fn_142A38DF0 pLocal3 = pLocal2->pVtbl->p08;
        void* pLocal4 = (void*)(unsigned long long)this->n54;
        this->m_pAllocation = (long long*)pLocal3(pLocal2, pLocal4, 16);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsObjectPoolChunk.cpp"
        D2_ASSERT(m_pAllocation);
    }
    this->p10 = this->m_pAllocation;
    memset(this->m_pAllocation, 0, this->n54);
    this->n50 = sub_0000000142A241F0(this, nArg2);
    long long* pLocal5 = this->m_pAllocation;
    unsigned int nLocal6 = sub_0000000142A25F30(this, nArg2);
    for (unsigned int nLocal7 = 0; nLocal7 < this->n50 - 1; ++nLocal7, pLocal5 = (long long*)((long long)pLocal5 + (unsigned long long)nLocal6))
    {
        long long* pLocal8 = pLocal5;
        *pLocal8 = (long long)pLocal5 + (unsigned long long)nLocal6;
    }
    this->p00 = this->m_pAllocation;
    return this;
}
