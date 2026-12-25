// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CFD410;
struct Object_140CFD410_1;
struct Object_140CFD410_1
{
    char _unk0x00[0x18];
};
struct Object_140CFD410
{
    Object_140CFD410_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CF7FC0(void*, void*, void*, void*);   // 0x0000000140CF7FC0
void sub_0000000140D76530(void*, void*);   // 0x0000000140D76530

// 0x0000000140CFD410
void* sub_0000000140CFD410(Object_140CFD410* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140D76530(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140CFD410_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    void* pLocal3 = sub_0000000140381600(pArg4);
    void* pLocal4 = sub_000000014055BBC0(pArg3);
    void* pLocal5 = sub_000000014055BBC0(pArg2);
    sub_0000000140CF7FC0(pLocal2, pLocal5, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
