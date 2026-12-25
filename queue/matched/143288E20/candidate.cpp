// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143288E20;
struct Object_143288E20_1;
struct Object_143288E20_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, bool);
};
struct Object_143288E20
{
    char _unk0x00[0x20];
    Object_143288E20_1* p20;                // 0x20
};

// 0x0000000143288E20
void* sub_0000000143288E20(Object_143288E20* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p20->Slot4(pArg2, *(bool*)&nArg3);
    return pArg2;
}
