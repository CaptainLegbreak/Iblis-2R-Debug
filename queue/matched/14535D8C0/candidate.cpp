// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535D8C0;
struct Object_14535D8C0_1;
struct Object_14535D8C0_2;
struct Object_14535E7C0;
struct Object_14535E7C0_1;
struct Object_14535D8C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*, void*, void*);
};
struct Object_14535D8C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_14535D8C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_14535E7C0_1
{
    void* _unk0x00[6];
};
struct Object_14535E7C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014535E720(void*, void*);   // 0x000000014535E720
bool sub_000000014535E7C0(Object_14535E7C0*, Object_14535E7C0_1*);   // 0x000000014535E7C0
void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535D8C0
bool sub_000000014535D8C0(Object_14535E7C0* pArg1, long long nArg2, unsigned long long* pArg3)
{
    unsigned long long nLocal1 = *pArg3;
    *pArg3 = 0;
    Object_14535D8C0* pLocal2 = (Object_14535D8C0*)sub_0000000145360680(&pArg1->n08);
    if (pLocal2->Slot8() == 2)
        return false;
    Object_14535D8C0_1* pLocal3 = (Object_14535D8C0_1*)sub_0000000145360680(&pArg1->n08);
    if (pLocal3->Slot8() == 1)
        return true;
    Object_14535E7C0_1 tLocal4;
    sub_000000014535E720(pArg1, &tLocal4);
    while (*pArg3 < nLocal1)
    {
        long long nLocal5 = nLocal1 - *pArg3;
        Object_14535D8C0_2* pLocal6 = (Object_14535D8C0_2*)sub_0000000145360680(&pArg1->n08);
        bool bLocal7 = pLocal6->Slot3(&tLocal4, (void*)(nArg2 + *pArg3), &nLocal5);
        *pArg3 += nLocal5;
        if (!bLocal7)
            break;
    }
    sub_000000014535E7C0(pArg1, &tLocal4);
    return true;
}
