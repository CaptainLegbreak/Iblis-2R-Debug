// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2E160;
struct Object_144B2E160_1;
struct Object_144B2E160_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};
struct Object_144B2E160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(void*, short, int);
};

bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A90(void*);   // 0x0000000144B30A90
void sub_0000000144B31DC0(void*);   // 0x0000000144B31DC0

// 0x0000000144B2E160
int sub_0000000144B2E160(Object_144B2E160_1* pArg1, void* pArg2, unsigned short nArg3, int nArg4)
{
    Object_144B2E160* pLocal1 = (Object_144B2E160*)sub_0000000144B30A90(&pArg1->n80);
    int nLocal2 = pLocal1->Slot3(pArg2, nArg3, nArg4);
    if (nLocal2 != 0)
        return nLocal2;
    if (sub_0000000144B30A30(&pArg1->n70))
        sub_0000000144B31DC0(&pArg1->n70);
    return 0;
}
