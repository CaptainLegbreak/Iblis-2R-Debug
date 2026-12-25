// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336ED30;
struct Object_14336ED30_1;
struct Object_14336ED30_2;
struct Object_14336ED30_2
{
    char _unk0x00[0x20];
};
struct Object_14336ED30_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};
struct Object_14336ED30
{
    char _unk0x00[0x20];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_000000014337C680(void*);   // 0x000000014337C680

// 0x000000014336ED30
void* sub_000000014336ED30(Object_14336ED30_1* pArg1, long long nArg2)
{
    void* pLocal1 = (void*)8;
    Object_14336ED30* pLocal2 = (Object_14336ED30*)sub_0000000140343850((void*)8, pLocal1);
    Object_14336ED30* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)pArg1->Slot1(pLocal3, pLocal1);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_14336ED30_2* pLocal6 = (Object_14336ED30_2*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = sub_0000000140335550((void*)32, &pLocal6[nLocal7]);
        sub_000000014337C680(pLocal8);
    }
    return pLocal6;
}
