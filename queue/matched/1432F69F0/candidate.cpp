// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F69F0;
struct Object_1432F69F0_1;
struct Object_1432F69F0_2;
struct Object_1432F69F0_3;
struct Object_1432F69F0_3
{
    void* _unk0x00[4];
};
struct Object_1432F69F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, int, void*);
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_1432F69F0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F69F0
{
    char _unk0x00[0x20];
    Object_1432F69F0_1* p20;                // 0x20
    char _unk0x28[0x260];
    Object_1432F69F0_2* p288;               // 0x288
};

void sub_00000001432D1390(void*);   // 0x00000001432D1390
void* sub_000000014331D7B0(void*, void*, void*, void*);   // 0x000000014331D7B0
void sub_00000001433264F0(void*);   // 0x00000001433264F0

// 0x00000001432F69F0
void sub_00000001432F69F0(Object_1432F69F0* pArg1)
{
    sub_00000001432D1390(pArg1->p20->p28);
    if (!pArg1->p288)
        return;
    long long nLocal1 = (long long)pArg1->p288->Slot8();
    if (nLocal1 == 0)
        return;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3;
        int nLocal4;
        if ((nLocal4 = pArg1->p288->Slot5((void*)nLocal2, 0, &pLocal3)) < 0)
            continue;
        Object_1432F69F0_3 tLocal5;
        sub_00000001433264F0(sub_000000014331D7B0(&tLocal5, &pLocal3, pArg1, &nLocal2));
    }
    pArg1->p288->Slot4();
}
