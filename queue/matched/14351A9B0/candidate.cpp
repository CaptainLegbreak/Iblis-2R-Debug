// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351A9B0;
struct Object_14351A9B0_1;
struct Object_14351A9B0_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Object_14351A9B0
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*, void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351A9B0
void* sub_000000014351A9B0(Object_14351A9B0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14351A9B0* pLocal1 = (Object_14351A9B0*)sub_0000000143519730(pArg1);
    long long nLocal2;
    if (!pLocal1->Slot1(pArg2, (void*)pArg1->n18, pArg3, &nLocal2))
        return nullptr;
    pArg1->n18 += nLocal2;
    return (void*)nLocal2;
}
