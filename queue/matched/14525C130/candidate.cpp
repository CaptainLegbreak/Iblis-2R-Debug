// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525C130;
struct Object_14525C130
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145236C40(void*, void*);   // 0x0000000145236C40
void* sub_000000014525CFD0(void*);   // 0x000000014525CFD0

// 0x000000014525C130
void* sub_000000014525C130(Object_14525C130* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)216, pArg2);
    void* pLocal2 = sub_000000014525CFD0(&pArg1->n08);
    return sub_0000000145236C40(pLocal1, pLocal2);
}
