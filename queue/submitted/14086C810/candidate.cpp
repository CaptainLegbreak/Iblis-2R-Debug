// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086C810;
struct Object_14086C810_1;
struct Object_14086C810_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14086C810
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668F70(void*, void*);   // 0x0000000140668F70
void* sub_00000001406827E0(void*, void*);   // 0x00000001406827E0
void* sub_000000014086A0C0(void*, void*);   // 0x000000014086A0C0
void* sub_000000014086EDF0(void*, void*);   // 0x000000014086EDF0

// 0x000000014086C810
void* sub_000000014086C810(void* pArg1, Object_14086C810* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F70(&nLocal2, sub_00000001406827E0(pArg1, &nLocal1));
    Object_14086C810_1* pLocal3 = (Object_14086C810_1*)sub_000000014086EDF0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)112, pLocal3);
    sub_000000014086A0C0(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_000000014086C810(pArg1, (Object_14086C810*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_000000014086C810(pArg1, (Object_14086C810*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}
