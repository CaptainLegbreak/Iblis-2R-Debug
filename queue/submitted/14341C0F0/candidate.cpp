// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341C0F0;
struct Object_14341C0F0_1;
struct Object_14341C0F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    Object_14341C0F0* p48;                  // 0x48
};
struct Object_14341C0F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int, int, int);
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
void sub_000000014341EBD0(void*, int, int, void*, int);   // 0x000000014341EBD0

// 0x000000014341C0F0
void sub_000000014341C0F0(Object_14341C0F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, char cArg5, int* pArg6)
{
    Object_14341C0F0* pLocal1 = pArg1->p48;
    int nLocal2 = Length(pLocal1);
    if (sub_0000000143417290(*pArg6))
        return;
    int nLocal3 = sub_0000000143419000(&pArg2, (void*)(long long)nLocal2);
    int nLocal4 = sub_0000000143419000(&pArg3, (void*)(long long)nLocal2);
    int nLocal5 = sub_0000000143419000(&pArg4, (void*)(long long)nLocal2);
    if (nLocal3 > nLocal4 || nLocal3 < nLocal5 && nLocal5 < nLocal4)
    {
        *pArg6 = 8;
        return;
    }
    if (cArg5)
    {
        int nLocal6 = nLocal4 - nLocal3;
        pLocal1->Slot4(nLocal3, nLocal4, nLocal5);
        if (nLocal5 < nLocal3)
            nLocal3 += nLocal6;
        sub_000000014341EBD0(pLocal1, nLocal3, nLocal6, nullptr, 0);
    }
    else
        pLocal1->Slot4(nLocal3, nLocal4, nLocal5);
    pArg1->p30 = sub_00000001433DDCB0(pLocal1);
    if (!cArg5)
    {
        pArg1->n2C = nLocal4 - nLocal3 + pArg1->n2C;
        pArg1->p10 = (void*)(long long)pArg1->n2C;
        pArg1->n1C = pArg1->n2C;
    }
    pArg1->n28 = nLocal5 + nLocal4 - nLocal3;
    if (cArg5 && nLocal5 > nLocal3)
        pArg1->n28 = nLocal5;
}
