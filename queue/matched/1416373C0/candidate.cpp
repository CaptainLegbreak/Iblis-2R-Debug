// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141565830;
struct Object_141565830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5(void*);
    char _unk0x08[0x28];
    long long n30;                          // 0x30
    long long n38;                          // 0x38
    char _unk0x40[0x10];
    long long n50;                          // 0x50
    void* p58;                              // 0x58
    void* ap60[1];                          // 0x60
};

void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000141565830(Object_141565830*, void*, void*, void*);   // 0x0000000141565830
void* sub_00000001416378E0(void*);   // 0x00000001416378E0

// 0x00000001416373C0
void* sub_00000001416373C0(Object_141565830* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ++pArg1->n30;
    ++pArg1->n38;
    long long nLocal1 = (long long)pArg1->Slot5(pArg2);
    pArg1->n50 -= nLocal1;
    long long* pLocal2 = (long long*)(&pArg1->ap60[(long long)sub_00000001416378E0((void*)nLocal1)]);
    --*pLocal2;
    void* pLocal3 = sub_0000000141565830(pArg1, pArg2, pArg3, pArg4);
    nLocal1 = (long long)pArg1->Slot5(pLocal3);
    pArg1->n50 += nLocal1;
    long long* pLocal4 = (long long*)(&pArg1->ap60[(long long)sub_00000001416378E0((void*)nLocal1)]);
    ++*pLocal4;
    pArg1->p58 = *(void**)sub_0000000140343FA0(&pArg1->p58, &pArg1->n50);
    return pLocal3;
}
