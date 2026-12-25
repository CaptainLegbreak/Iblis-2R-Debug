// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362D9A0;
struct Object_14362D9A0_1;
struct Object_143632E20;
struct Object_14362D9A0_1
{
    char _unk0x00[0x40];
};
struct Object_14362D9A0
{
    char _unk0x00[0x8];
    Object_14362D9A0_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F680(void*);   // 0x000000014353F680
void* sub_0000000143632E20(Object_143632E20*, void*);   // 0x0000000143632E20
void sub_0000000143635F50(void*, unsigned int);   // 0x0000000143635F50
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014362D9A0
void* sub_000000014362D9A0(Object_14362D9A0* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143635F50(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = sub_000000014353F680(pArg2);
    void* pLocal3 = sub_0000000143632E20((Object_143632E20*)pLocal1, pLocal2);
    ++pArg1->n10;
    return pLocal3;
}
