// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B05870;
struct Object_144B05870_1;
struct Object_144B05870_1
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_144B05870
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

void* sub_0000000144B08B10(void*);   // 0x0000000144B08B10

// 0x0000000144B05870
int sub_0000000144B05870(Object_144B05870_1* pArg1)
{
    Object_144B05870* pLocal1 = (Object_144B05870*)sub_0000000144B08B10(&pArg1->n108);
    int nLocal2 = pLocal1->Slot3();
    switch (nLocal2)
    {
    case -1:
        return 0;
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    }
    return 0;
}
