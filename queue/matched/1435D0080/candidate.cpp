// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D0080;
struct Object_1435D0080_1;
struct Object_1435D0080_1
{
    char _unk0x00[0x20];
};
struct Object_1435D0080
{
    char _unk0x00[0x8];
    Object_1435D0080_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F680(void*);   // 0x000000014353F680
void* sub_0000000143541FE0(void*, void*, void*);   // 0x0000000143541FE0
void sub_0000000143548070(void*, unsigned int);   // 0x0000000143548070
void* sub_00000001435D0170(void*);   // 0x00000001435D0170

// 0x00000001435D0080
void* sub_00000001435D0080(Object_1435D0080* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143548070(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void** pLocal2 = (void**)sub_00000001435D0170(pArg3);
    void* pLocal3 = sub_0000000143541FE0(pLocal1, sub_000000014353F680(pArg2), *pLocal2);
    ++pArg1->n10;
    return pLocal3;
}
