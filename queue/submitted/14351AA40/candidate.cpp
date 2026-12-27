// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351AA40;
struct Object_14351AA40_1;
struct Object_14351AA40_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Object_14351AA40
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2(void*, void*, void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351AA40
void* sub_000000014351AA40(Object_14351AA40_1* pArg1, void* buffer, long long bytesToWrite)
{
    Object_14351AA40* pLocal1 = (Object_14351AA40*)sub_0000000143519730(pArg1);
    if (!pLocal1->Slot2(buffer, (void*)pArg1->n18, (void*)bytesToWrite))
        return nullptr;
    pArg1->n18 += bytesToWrite;
    return (void*)bytesToWrite;
}
