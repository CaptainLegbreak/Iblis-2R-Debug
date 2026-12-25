// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1436627F0)(void*, void*, void*);
struct Object_1436627F0;
struct Object_1436627F0_1;
struct Object_1436627F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1436627F0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x4];
    unsigned int n34;                       // 0x34
    char _unk0x38[0x8];
    void* p40;                              // 0x40
    Fn_1436627F0 p48;                       // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    long long n60;                          // 0x60
    void* p68;                              // 0x68
    long long n70;                          // 0x70
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
extern "C" __declspec(dllimport) void SetEvent(void*);

// 0x00000001436627F0
void sub_00000001436627F0(Object_1436627F0_1** pArg1, Object_1436627F0* pArg2)
{
    if (pArg2->p68 && pArg2->n70 != 0 && pArg2->n34 > 0)
    {
        long long nLocal1 = pArg2->n70;
        long long nLocal2 = pArg2->n60;
        nLocal2 &= -4096;
        nLocal1 += pArg2->n60 - nLocal2;
        unsigned int nLocal3 = pArg2->n34;
        unsigned int nLocal4 = *(unsigned int*)sub_0000000140344000(&pArg2->n58, &nLocal3);
        memcpy(pArg2->p68, (const void*)nLocal1, nLocal4);
    }
    (*pArg1)->Slot4((void*)pArg2->n70);
    pArg2->n70 = 0;
    Fn_1436627F0 pLocal5 = pArg2->p48;
    void* pLocal6 = pArg2->p50;
    void* pLocal7 = pArg2->p40;
    SetEvent(pArg2->p28);
    if (pLocal5)
        pLocal5(pLocal6, pArg1, pLocal7);
}
