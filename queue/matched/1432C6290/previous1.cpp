// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C6290;
struct Object_1432C65A0;
struct Object_1432C6290
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned long long n18;                 // 0x18
    long long n20;                          // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1432C65A0
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*);
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    char _unk0x48[0x18];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned int n80;                       // 0x80
    unsigned int n84;                       // 0x84
    char _unk0x88[0x8];
    long long n90;                          // 0x90
    char _unk0x98[0x18];
    int nB0;                                // 0xB0
};

void sub_00000001432C65A0(Object_1432C65A0*, int, void*, ...);   // 0x00000001432C65A0
void* sub_00000001432C6C10(void*, void*, void*, void*);   // 0x00000001432C6C10
int sub_00000001432C7270(int, int);   // 0x00000001432C7270

// 0x00000001432C6290
void* sub_00000001432C6290(Object_1432C65A0* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = nArg2 / (unsigned long long)pArg1->n80;
    if (nLocal1 * (unsigned long long)pArg1->n80 < nArg2)
        ++nLocal1;
    if (nLocal1 < (unsigned long long)pArg1->n84)
        nLocal1 = pArg1->n84;
    void* pLocal2;
    void* pLocal3;
    if (!pArg1->Slot1(&pLocal3, &pLocal2, (void*)nLocal1))
    {
        ++pArg1->nB0;
        sub_00000001432C65A0(pArg1, sub_00000001432C7270(8, 2), (void*)"%s: WARNING: AllocateData(%zu) return NULL\n", pArg1->p40, nLocal1);
        return nullptr;
    }
    Object_1432C6290* pLocal4 = (Object_1432C6290*)sub_00000001432C6C10(pArg1, &pArg1->n60, &pArg1->n68, pLocal3);
    pLocal4->p08 = nullptr;
    pLocal4->p10 = nullptr;
    pLocal4->n18 = nLocal1;
    pLocal4->n20 = nLocal1 * (unsigned long long)pArg1->n80;
    pLocal4->p28 = nullptr;
    pLocal4->p30 = nullptr;
    pLocal4->p38 = pLocal2;
    pArg1->n90 += pLocal4->n20;
    return pLocal4;
}
