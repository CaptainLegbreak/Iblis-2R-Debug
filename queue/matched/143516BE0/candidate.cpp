// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143516BE0;
struct Object_143516BE0_1;
struct Object_143516BE0_2;
struct Object_143516BE0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_143516BE0_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_143516BE0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
};

void sub_00000001435175F0(void*, void*);   // 0x00000001435175F0
// iblis: differs the types here are placeholders, and the code is the same
namespace IOAlignUnit {
void DumpCacheState(void*);   // 0x0000000143517660
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143516BE0
void sub_0000000143516BE0(Object_143516BE0* pArg1, long long fileSize)
{
    if (fileSize < pArg1->n30)
    {
        long long lastBlock = (unsigned long long)(fileSize - 1 - pArg1->n18) / pArg1->n20 * pArg1->n20 + pArg1->n18;
        long long lastBlockSize = fileSize - lastBlock;
        long long nLocal3 = (long long)sub_0000000143519E20(&pArg1->n38);
        while ((unsigned long long)nLocal3-- > 0)
        {
            if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal3) > lastBlock)
                sub_00000001435175F0(pArg1, (void*)nLocal3);
            else if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal3) == lastBlock)
                memset((void*)(((Object_143516BE0_1*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal3))->n10 + lastBlockSize), 0, pArg1->n20 - lastBlockSize);
        }
        IOAlignUnit::DumpCacheState(pArg1);
    }
    pArg1->n30 = fileSize;
    Object_143516BE0_2* pLocal4 = (Object_143516BE0_2*)sub_0000000143519730(pArg1);
    pLocal4->Slot5((void*)fileSize);
}
