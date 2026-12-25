// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365F4A0;
struct Object_14365F4A0_1;
struct Object_14365F4A0_2;
struct Object_14365F4A0_2
{
    char _unk0x00[0x10];
};
struct Object_14365F4A0_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};
struct Object_14365F4A0
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000143660580(void*);   // 0x0000000143660580

// 0x000000014365F4A0
void* sub_000000014365F4A0(Object_14365F4A0_1* pArg1, long long nArg2)
{
    void* pLocal1 = (void*)8;
    Object_14365F4A0* pLocal2 = (Object_14365F4A0*)sub_0000000140343850((void*)8, pLocal1);
    Object_14365F4A0* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)pArg1->Slot1(pLocal3, pLocal1);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_14365F4A0_2* pLocal6 = (Object_14365F4A0_2*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = sub_0000000140335550((void*)16, &pLocal6[nLocal7]);
        sub_0000000143660580(pLocal8);
    }
    return pLocal6;
}
