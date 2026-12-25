// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362DA70;
struct Object_14362DA70_1;
struct Object_14362DA70_1
{
    char _unk0x00[0x18];
};
struct Object_14362DA70
{
    char _unk0x00[0x8];
    Object_14362DA70_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140548620(void*, void*);   // 0x0000000140548620
void* sub_000000014353F680(void*);   // 0x000000014353F680
void sub_0000000143636490(void*, unsigned int);   // 0x0000000143636490
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014362DA70
void* sub_000000014362DA70(Object_14362DA70* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143636490(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = sub_000000014353F680(pArg2);
    void* pLocal3 = sub_0000000140548620(pLocal1, pLocal2);
    ++pArg1->n10;
    return pLocal3;
}
