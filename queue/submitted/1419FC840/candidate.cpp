// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FC840;
struct Object_1419FC840_1;
struct Object_1419FC840_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1419FC840
{
    char _unk0x00[0x29];
    unsigned char n29;                      // 0x29
};

void* sub_00000001419FD8B0(void*);   // 0x00000001419FD8B0
void* sub_00000001419FDCF0(void*);   // 0x00000001419FDCF0
void sub_00000001419FE7B0(void*, void*);   // 0x00000001419FE7B0

// 0x00000001419FC840
void sub_00000001419FC840(Object_1419FC840* pArg1, void* pArg2)
{
    if (pArg1->n29)
    {
        Object_1419FC840_1* pLocal1 = (Object_1419FC840_1*)sub_00000001419FDCF0(pArg2);
        pLocal1->Slot1();
        Object_1419FC840* pLocal2 = pArg1;
        sub_00000001419FE7B0(pLocal2, sub_00000001419FD8B0(pArg2));
    }
}
