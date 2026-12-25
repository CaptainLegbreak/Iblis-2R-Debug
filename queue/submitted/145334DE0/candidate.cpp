// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145333280;
struct Object_145334DE0;
struct Object_145334DE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_0000000145335430(void*, int);   // 0x0000000145335430
void sub_0000000145335490(unsigned char, void*, unsigned char, unsigned short);   // 0x0000000145335490
bool sub_00000001453354F0();   // 0x00000001453354F0
void* sub_0000000145335550(void*, void*, void*);   // 0x0000000145335550

// 0x0000000145334DE0
void* sub_0000000145334DE0(unsigned char nArg1, unsigned char nArg2, unsigned int nArg3, void** pArg4, unsigned int* pArg5)
{
    if (!sub_00000001453354F0())
        return nullptr;
    Object_145334DE0* pLocal1 = nullptr;
    unsigned int nLocal2 = (unsigned int)((unsigned long long)nArg3 + 23 & 0xFFFFFFFFFFFFFFF0);
    unsigned int nLocal3 = (unsigned int)((unsigned long long)nLocal2 + 16);
    if (nLocal3 >= 0x10000)
    {
        sub_00000001417D5050((void*)"WAM too big!\n");
        return nullptr;
    }
    pLocal1 = (Object_145334DE0*)g_000000014B89C070->Slot1((void*)(unsigned long long)nLocal3);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to allocate WAM\n");
        return nullptr;
    }
    memset(pLocal1, 0, nLocal3);
    Object_145334DE0* pLocal4 = pLocal1;
    void* pLocal5 = &pLocal4->n10;
    long long nLocal6 = (long long)(&pLocal1) & 0xFFFFFFFFFFFFF000;
    pLocal4->p00 = sub_0000000145335550((void*)nLocal6, (void*)0x1000, nullptr);
    sub_0000000145335430(pLocal4, 0x46CA9BAF);
    sub_0000000145335490(nArg2, pLocal5, nArg1, (unsigned short)nArg3);
    *pArg4 = &pLocal1->n18;
    *pArg5 = nLocal3;
    return pLocal1;
}
