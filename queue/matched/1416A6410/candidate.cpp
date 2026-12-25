// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A6410;
struct Object_1416A6410_1;
struct Object_1416A6410_2;
struct Object_1416A6410_2
{
    void* _unk0x00[6];
};
struct Object_1416A6410_1
{
    char _unk0x00[0x38];
};
struct Object_1416A6410
{
    Object_1416A6410_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_00000001416A68D0(void*, int, int, int, void*);   // 0x00000001416A68D0
void sub_00000001416A7850(void*, void*);   // 0x00000001416A7850

// 0x00000001416A6410
void* sub_00000001416A6410(Object_1416A6410* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001416A7850(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1416A6410_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)56, pLocal1);
    Object_1416A6410_2 tLocal3;
    Object_1416A6410_2* pLocal4 = &tLocal3;
    void* pLocal5 = D2Value1414FAA90Strc(pLocal4, sub_0000000140381610(pArg5));
    int nLocal6 = *(int*)sub_0000000140472AD0(pArg4);
    int nLocal7 = *(int*)sub_0000000140472AD0(pArg3);
    int nLocal8 = *(int*)sub_00000001405038E0(pArg2);
    sub_00000001416A68D0(pLocal2, nLocal8, nLocal7, nLocal6, pLocal5);
    ++pArg1->n08;
    return pLocal1;
}
