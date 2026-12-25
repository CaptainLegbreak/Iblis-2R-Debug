// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C3270;
struct Object_1430C3270_1;
struct Object_1430C3270_1
{
    char _unk0x00[0x58];
};
struct Object_1430C3270
{
    Object_1430C3270_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_00000001414404D0(void*, void*);   // 0x00000001414404D0

// 0x00000001430C3270
void* sub_00000001430C3270(Object_1430C3270* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001414404D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1430C3270_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    sub_00000001405715E0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
