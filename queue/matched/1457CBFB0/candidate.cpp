// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBFB0;
struct Object_1457CBFB0_1;
struct Object_1457CBFB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_1457CBFB0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
};

bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void* sub_00000001457BE820(void*);   // 0x00000001457BE820
bool sub_00000001457CBF10(void*);   // 0x00000001457CBF10
bool sub_00000001457CCEC0(void*);   // 0x00000001457CCEC0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210

// 0x00000001457CBFB0
bool sub_00000001457CBFB0(Object_1457CBFB0* pArg1)
{
    bool bLocal1 = sub_00000001457CBF10(pArg1);
    Object_1457CBFB0_1* pLocal2 = (Object_1457CBFB0_1*)sub_00000001457BE820(&pArg1->nB0);
    bool bLocal3 = pLocal2->Slot3();
    bool bLocal4 = sub_00000001457AB2E0(sub_00000001457D0210(&pArg1->nD0)) && sub_00000001457CCEC0(pArg1);
    return bLocal4 || !bLocal1 && bLocal3;
}
