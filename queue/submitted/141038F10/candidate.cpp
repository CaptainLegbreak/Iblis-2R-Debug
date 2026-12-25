// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141038F10;
struct Object_14103A640_1;
struct Object_141038F10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001410322B0(void*, void*);   // 0x00000001410322B0
void* sub_0000000141032F80(void*, void*);   // 0x0000000141032F80
void* sub_00000001410331C0(void*);   // 0x00000001410331C0
bool sub_0000000141036E80(void*, void*, void*);   // 0x0000000141036E80
void* sub_000000014103A640(Object_14103A640_1*);   // 0x000000014103A640
void* sub_000000014103ABD0(void*);   // 0x000000014103ABD0
void* sub_000000014103BC60(void*);   // 0x000000014103BC60

// 0x0000000141038F10
void* sub_0000000141038F10(Object_141038F10* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014103A640((Object_14103A640_1*)(&pArg1->n00));
    void* pLocal2 = sub_00000001410322B0(pArg1, pArg2);
    if (pLocal2 == pLocal1)
        return sub_00000001410331C0(&pArg1->n00);
    void* pLocal3 = sub_000000014103BC60(&pArg1->n18);
    void* pLocal4 = sub_000000014103ABD0(pLocal2);
    if (!sub_0000000141036E80(pLocal3, pArg2, pLocal4))
        return pLocal2;
    Object_141038F10* pLocal5 = pArg1;
    pLocal2 = sub_0000000141032F80(pLocal5, pLocal2);
    return pLocal2;
}
