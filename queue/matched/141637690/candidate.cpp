// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141565680;
struct Object_141565680
{
    float operator=(void*);   // 0x0000000141565680
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5(void*);
    char _unk0x08[0x28];
    long long n30;                          // 0x30
    char _unk0x38[0x8];
    long long n40;                          // 0x40
    char _unk0x48[0x8];
    long long n50;                          // 0x50
    char _unk0x58[0x8];
    long long an60[1];                      // 0x60
};

void* sub_00000001416378E0(void*);   // 0x00000001416378E0

// 0x0000000141637690
float sub_0000000141637690(Object_141565680* pArg1, void* pArg2)
{
    if (pArg2)
    {
        ++pArg1->n30;
        --pArg1->n40;
        long long nLocal1 = (long long)pArg1->Slot5(pArg2);
        pArg1->n50 -= nLocal1;
        long long nLocal2 = (long long)sub_00000001416378E0((void*)nLocal1);
        --pArg1->an60[nLocal2];
    }
    return pArg1->operator=(pArg2);
}
