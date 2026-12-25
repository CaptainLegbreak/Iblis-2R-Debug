// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452733F0;
struct Object_1452733F0_1;
struct Object_1452733F0_2;
struct Object_1452733F0_2
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual unsigned short Slot2();
    virtual void* Slot3();
};
struct Object_1452733F0_1
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual unsigned short Slot2();
    virtual void* Slot3();
    virtual unsigned short Slot4();
    virtual void* Slot5();
};
struct Object_1452733F0
{
    char _unk0x00[0x70];
};

void sub_0000000145275150(void*, void*, void*);   // 0x0000000145275150
void sub_0000000145275610(void*, void*, void*);   // 0x0000000145275610
void* sub_000000014527AA00(void*);   // 0x000000014527AA00
void* sub_000000014527CE80(void*, void*);   // 0x000000014527CE80
void* sub_000000014527CFE0(void*, void*);   // 0x000000014527CFE0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void* sub_0000000145849360(void*);   // 0x0000000145849360
void sub_00000001458493D0(void*);   // 0x00000001458493D0

// 0x00000001452733F0
void* sub_00000001452733F0(void* pArg1, Object_1452733F0_1* pArg2)
{
    Object_1452733F0 tLocal1;
    sub_0000000145849360(&tLocal1);
    sub_000000014527CE80(&tLocal1, pArg2->Slot1());
    Object_1452733F0_2** pLocal2 = (Object_1452733F0_2**)pArg2->Slot3();
    for (long long nLocal3 = 0; nLocal3 < (unsigned long long)(unsigned int)pArg2->Slot2(); ++nLocal3)
    {
        void* pLocal4 = sub_000000014527AA00(&tLocal1);
        sub_000000014527CFE0(pLocal4, pLocal2[nLocal3]->Slot1());
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)pLocal2[nLocal3]->Slot2();
        void* pLocal6 = pLocal2[nLocal3]->Slot3();
        sub_0000000145275610(pLocal4, pLocal6, pLocal5);
    }
    void* pLocal7 = (void*)(unsigned long long)(unsigned int)pArg2->Slot4();
    void* pLocal8 = pArg2->Slot5();
    sub_0000000145275150(&tLocal1, pLocal8, pLocal7);
    sub_0000000145691A60(&tLocal1, pArg1);
    sub_00000001458493D0(&tLocal1);
    return pArg1;
}
