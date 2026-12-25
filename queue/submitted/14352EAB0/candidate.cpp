// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14352E5B0;
struct Object_14352EAB0;
struct Object_14352EAB0_1;
struct Object_14352EAB0_2;
struct Object_14352EAB0_2
{
    void* _unk0x00[2];
};
struct Object_14352EAB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14352EAB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_000000014352E510(void*, void*);   // 0x000000014352E510
void* sub_000000014352E5B0(Object_14352E5B0*, void*);   // 0x000000014352E5B0
void* sub_000000014352FBE0(void*);   // 0x000000014352FBE0
void* sub_0000000143530170(void*, void*);   // 0x0000000143530170
void* sub_0000000143530260(void*, void*);   // 0x0000000143530260
void* sub_0000000143530330(void*);   // 0x0000000143530330
void sub_0000000143530850(void*);   // 0x0000000143530850
void sub_0000000143530EA0(void*);   // 0x0000000143530EA0
void* sub_0000000143531670(void*);   // 0x0000000143531670
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x000000014352EAB0
void* sub_000000014352EAB0(Object_14352EAB0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001437AC830(&pArg1->n08);
    Object_14352EAB0_1* pLocal1 = (Object_14352EAB0_1*)sub_000000014352E510(&pArg1->n18, &pArg3);
    if (!pLocal1)
    {
        sub_00000001437AC860(&pArg1->n08);
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_0000000143530330(pArg2);
        return pArg2;
    }
    void* pLocal2;
    sub_0000000143530170(&pLocal2, &pLocal1->n08);
    sub_00000001437AC860(&pArg1->n08);
    Object_14352EAB0_2 tLocal3;
    sub_000000014352E5B0((Object_14352E5B0*)sub_0000000143531670(&pLocal2), &tLocal3);
    sub_0000000143530260(pArg2, sub_000000014352FBE0(&tLocal3));
    sub_0000000143530EA0(&tLocal3);
    sub_0000000143530850(&pLocal2);
    return pArg2;
}
