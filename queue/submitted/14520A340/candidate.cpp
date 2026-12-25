// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520A340;
struct Object_14520A340_1;
struct Object_14520A340_2;
struct Object_14520A340_3;
struct Object_14520A4F0;
struct Object_14520A340_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_14520A340_2
{
    void* _unk0x00[3];
};
struct Object_14520A340_1
{
    void* _unk0x00[3];
};
struct Object_14520A340
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*);
    virtual void Slot6(void*, void*);
};
struct Object_14520A4F0
{
    char _unk0x00[0x48];
    Object_14520A340 t48;                   // 0x48
    char _unk0x50[0x30];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2E8];
    unsigned char n369;                     // 0x369
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void sub_000000014520A4F0(Object_14520A4F0*);   // 0x000000014520A4F0
bool sub_0000000145212B40(void*, void*);   // 0x0000000145212B40
void* sub_0000000145212F10(void*);   // 0x0000000145212F10
void* sub_0000000145213020(void*);   // 0x0000000145213020
void* sub_0000000145218E50(void*, void*);   // 0x0000000145218E50
void* sub_00000001452197B0(void*, void*);   // 0x00000001452197B0

// 0x000000014520A340
void sub_000000014520A340(Object_14520A4F0* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = pArg1->n369;
    pArg1->n369 = 0;
    sub_000000014520A4F0(pArg1);
    (&pArg1->t48)->Slot3();
    if (nLocal1)
        (&pArg1->t48)->Slot6(sub_0000000143C60060(nArg2, nArg3), (void*)"[INTERNAL] Logout after login was completed");
    else
        (&pArg1->t48)->Slot5(sub_0000000143C60060(nArg2, nArg3), (void*)"[INTERNAL] Disconnected from server before login was completed");
    void* pLocal2 = &pArg1->n80;
    Object_14520A340_1 tLocal3;
    sub_0000000145218E50(pLocal2, &tLocal3);
    Object_14520A340_2 tLocal4;
    sub_00000001452197B0(pLocal2, &tLocal4);
    for (; sub_0000000145212B40(&tLocal3, &tLocal4); sub_0000000145213020(&tLocal3))
    {
        Object_14520A340_3* pLocal5 = *(Object_14520A340_3**)sub_0000000145212F10(&tLocal3);
        if (pLocal5)
            pLocal5->Slot3();
    }
}
