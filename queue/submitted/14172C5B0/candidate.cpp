// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172C5B0;
struct Object_14172C5B0_1;
struct Object_14172C5B0_1
{
    char _unk0x00[0x58];
};
struct Object_14172C5B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731990(void*);   // 0x0000000141731990
void sub_00000001417440C0(void*, void*, void*);   // 0x00000001417440C0
void* sub_00000001417576C0(void*);   // 0x00000001417576C0
void* sub_000000014178ABC0(void*);   // 0x000000014178ABC0
void sub_000000014178B370(void*, void*, void*);   // 0x000000014178B370

// 0x000000014172C5B0
void* sub_000000014172C5B0(Object_14172C5B0* pArg1, void* pArg2)
{
    Object_14172C5B0* pLocal1 = pArg1;
    Object_14172C5B0_1** pLocal2 = (Object_14172C5B0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417576C0(pArg2);
    void* pLocal4 = sub_0000000141731990(*pLocal2);
    void* pLocal5 = sub_000000014178ABC0(pArg1);
    sub_00000001417440C0(pLocal5, pLocal4, pLocal3);
    sub_000000014178B370(pArg1, *pLocal2, *pLocal2);
    Object_14172C5B0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
