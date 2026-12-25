// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2DF50;
struct Object_144B2DF50_1;
struct Object_144B2DF50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int Slot6(void*, void*, int);
};
struct Object_144B2DF50
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70

// 0x0000000144B2DF50
int sub_0000000144B2DF50(Object_144B2DF50* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144B30A30(&pArg1->n70))
        return 1;
    Object_144B2DF50_1* pLocal1 = (Object_144B2DF50_1*)sub_0000000144B30A70(&pArg1->n70);
    int nLocal2 = pLocal1->Slot6(pArg2, pArg3, 1);
    if (nLocal2 != 0)
        return 1;
    return 0;
}
