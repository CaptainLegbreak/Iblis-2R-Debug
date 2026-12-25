// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353CF60;
struct Object_14353CF60_1;
struct Object_14353CF60_1
{
    char _unk0x00[0x30];
};
struct Object_14353CF60
{
    char _unk0x00[0x8];
    Object_14353CF60_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353F6C0(void*);   // 0x000000014353F6C0
void* sub_0000000143541BF0(void*, void*);   // 0x0000000143541BF0
void sub_0000000143547D10(void*, unsigned int);   // 0x0000000143547D10

// 0x000000014353CF60
void* sub_000000014353CF60(Object_14353CF60* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143547D10(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->p08[(unsigned long long)pArg1->n10]);
    void* pLocal2 = sub_0000000143541BF0(pLocal1, sub_000000014353F6C0(pArg2));
    ++pArg1->n10;
    return pLocal2;
}
