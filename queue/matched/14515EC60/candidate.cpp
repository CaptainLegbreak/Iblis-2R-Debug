// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Buffer;
struct Object_14515EC60;
struct Object_14515EC60_1;
struct Object_14515EC60_1
{
    char _unk0x00[0x20];
};
struct Object_14515EC60
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Buffer
{
    void* _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000142A2CA40(void*, int, void*);   // 0x0000000142A2CA40
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x000000014515EC60
void* sub_000000014515EC60(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14515EC60 tLocal1;
    tLocal1.p08 = pArg2;
    if (!tLocal1.p08)
    {
        __stosb((unsigned char*)pArg1, 0, 56);
        sub_0000000145167E40(pArg1);
        return pArg1;
    }
    tLocal1.n10 = 32;
    Object_14515EC60_1 tLocal2;
    sub_0000000142A2CA40(&tLocal2, 32, tLocal1.p08);
    Buffer tLocal3;
    sub_00000001403353E0(&tLocal3, (void const*)(&tLocal2), (unsigned long long)sub_0000000140335370(&tLocal1));
    sub_000000014515E5B0(pArg1, &tLocal3);
    FreeBuffer(tLocal3);
    return pArg1;
}
