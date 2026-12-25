// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14535E350)();
struct Object_14535E350;
struct Object_14535E350_1;
struct Object_14535E350_1
{
    void* p00;                              // 0x00
};
struct Object_14535E350
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2();
    char _unk0x08[0x8];
    Fn_14535E350 p10;                       // 0x10
    unsigned char n18;                      // 0x18
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014535E190(void*, void*);   // 0x000000014535E190
bool sub_0000000145360C50(void*, void*);   // 0x0000000145360C50

// 0x000000014535E350
int sub_000000014535E350(Object_14535E350* pArg1, void* pArg2)
{
    if (!pArg1->Slot2())
        return 0;
    Object_14535E350_1* pLocal1;
    if (pArg1->p10)
    {
        void* pLocal2 = pArg1->p10();
        void* pLocal3 = pLocal2;
        pLocal1 = (Object_14535E350_1*)(&pLocal3);
    }
    else
    {
        Object_14535E350_1 tLocal4 = {};
        pLocal1 = &tLocal4;
    }
    Object_14535E350_1* pLocal5 = pLocal1;
    void* pLocal6 = pLocal5->p00;
    if (!sub_0000000145360C50(pArg2, pArg1->p10 ? &pLocal6 : nullptr))
        return 2;
    if (!sub_00000001403975D0(&pArg1->n18) && !sub_000000014535E190(pArg1, &pArg1->n18))
        return 1;
    return 0;
}
