// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB600;
struct Object_1457CB600_1;
struct Object_1457CB600_2;
struct Object_1457CB600_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_1457CB600_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x77];
    unsigned char nA0;                      // 0xA0
};
struct Object_1457CB600
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001457D01B0(void*);   // 0x00000001457D01B0

// 0x00000001457CB600
void* sub_00000001457CB600(Object_1457CB600_1* pArg1, void* pArg2)
{
    Object_1457CB600 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n28);
    Object_1457CB600_2* pLocal2 = (Object_1457CB600_2*)sub_00000001457D01B0(&pArg1->nA0);
    pLocal2->Slot3(pArg2);
    sub_0000000141066960(&tLocal1);
    return pArg2;
}
