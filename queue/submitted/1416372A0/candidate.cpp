// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416372A0;
struct Object_1416372A0
{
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
    void* p48;                              // 0x48
    long long n50;                          // 0x50
    void* p58;                              // 0x58
    void* ap60[1];                          // 0x60
};

void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_00000001415655F0(void*, void*, void*);   // 0x00000001415655F0
void* sub_00000001416378E0(void*);   // 0x00000001416378E0

// 0x00000001416372A0
void* sub_00000001416372A0(Object_1416372A0* pArg1, void* pArg2, void* pArg3)
{
    ++pArg1->n30;
    ++pArg1->n40;
    pArg1->p48 = *(void**)sub_0000000140343FA0(&pArg1->p48, &pArg1->n40);
    void* pLocal1 = sub_00000001415655F0(pArg1, pArg2, pArg3);
    long long nLocal2 = (long long)pArg1->Slot5(pLocal1);
    pArg1->n50 += nLocal2;
    long long* pLocal3 = (long long*)(&pArg1->ap60[(long long)sub_00000001416378E0((void*)nLocal2)]);
    ++*pLocal3;
    pArg1->p58 = *(void**)sub_0000000140343FA0(&pArg1->p58, &pArg1->n50);
    return pLocal1;
}
