// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351AAC0;
struct Object_14351AAC0_1;
struct Object_14351AAC0_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};
struct Object_14351AAC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4(void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730

// 0x000000014351AAC0
void* sub_000000014351AAC0(Object_14351AAC0_1* pArg1, long long nArg2, int nArg3)
{
    long long nLocal1;
    Object_14351AAC0* pLocal2;
    switch (nArg3)
    {
    case 0:
        pArg1->n18 = nArg2;
        break;
    case 1:
        pArg1->n18 += nArg2;
        break;
    case 2:
        pLocal2 = (Object_14351AAC0*)sub_0000000143519730(pArg1);
        if (pLocal2->Slot4(&nLocal1))
            pArg1->n18 = nLocal1 + nArg2;
    }
    return (void*)pArg1->n18;
}
