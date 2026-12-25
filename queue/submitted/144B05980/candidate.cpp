// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B05980;
struct Object_144B05980_1;
struct Object_144B05980_1
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_144B05980
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, short, int);
};

void* sub_0000000144B08B10(void*);   // 0x0000000144B08B10

// 0x0000000144B05980
void sub_0000000144B05980(Object_144B05980_1* pArg1, void* pArg2, unsigned short nArg3, int nArg4)
{
    Object_144B05980* pLocal1 = (Object_144B05980*)sub_0000000144B08B10(&pArg1->n108);
    pLocal1->Slot5(pArg2, nArg3, nArg4);
}
