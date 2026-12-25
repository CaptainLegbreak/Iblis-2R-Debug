// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14327F270;
struct Object_14327F270_1;
struct Object_14327F270_2;
struct Object_14327F270_2
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x5];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    unsigned int n38;                       // 0x38
};
struct Object_14327F270_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*, void*, void*, void*);
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void* Slot13(void*);
};
struct Object_14327F270
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x5];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    unsigned int n38;                       // 0x38
};

extern unsigned int g_000000014818C7C0[];   // 0x000000014818C7C0
extern unsigned int g_000000014818C7D8[];   // 0x000000014818C7D8

// 0x000000014327F270
bool sub_000000014327F270(Object_14327F270_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14327F270* pLocal1 = (Object_14327F270*)pArg1->Slot13(pArg2);
    Object_14327F270_2* pLocal2 = (Object_14327F270_2*)pArg1->Slot13(pArg3);
    switch (Byte(nArg4))
    {
    case Byte(1):
        if (g_000000014818C7C0[(unsigned long long)(unsigned int)pLocal1->n1A] < g_000000014818C7C0[(unsigned long long)(unsigned int)pLocal2->n1A])
            return true;
        if (g_000000014818C7C0[(unsigned long long)(unsigned int)pLocal1->n1A] > g_000000014818C7C0[(unsigned long long)(unsigned int)pLocal2->n1A])
            return false;
        break;
    case Byte(2):
        if (g_000000014818C7D8[(unsigned long long)(unsigned int)pLocal1->n1A] < g_000000014818C7D8[(unsigned long long)(unsigned int)pLocal2->n1A])
            return true;
        if (g_000000014818C7D8[(unsigned long long)(unsigned int)pLocal1->n1A] > g_000000014818C7D8[(unsigned long long)(unsigned int)pLocal2->n1A])
            return false;
    }
    void* pLocal3;
    unsigned int nLocal4;
    pArg1->Slot8(&pLocal3, pArg2, &nLocal4, nullptr);
    void* pLocal5;
    unsigned int nLocal6;
    pArg1->Slot8(&pLocal5, pArg2, &nLocal6, nullptr);
    if (nLocal4 > nLocal6)
        return true;
    if (nLocal4 < nLocal6)
        return false;
    if (pLocal1->p20 > pLocal2->p20)
        return true;
    if (pLocal1->p20 < pLocal2->p20)
        return false;
    return pLocal1->n38 < pLocal2->n38;
}
