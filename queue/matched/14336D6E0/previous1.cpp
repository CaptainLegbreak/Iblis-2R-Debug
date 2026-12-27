// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336D6E0;
struct Object_14336D6E0_1;
struct Object_14336D6E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14336D6E0
{
    char _unk0x00[0x20];
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000143386C20(void*, int);   // 0x0000000143386C20

// 0x000000014336D6E0
void sub_000000014336D6E0(Object_14336D6E0_1* pArg1, Object_14336D6E0* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = (void*)8;
        long long nLocal2 = (long long)sub_0000000140343850((void*)8, pLocal1);
        unsigned long long* pLocal3 = (unsigned long long*)((long long)pArg2 - nLocal2);
        unsigned long long nLocal4 = *pLocal3;
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            sub_0000000143386C20(&pArg2[nLocal4 - nLocal5 - 1], 0);
        }
        pArg1->Slot4(pLocal3);
    }
}
