// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442AF7E0;
struct Object_1442AF7E0_1;
struct Object_1442AF7E0_2;
struct Object_1442AF7E0_2
{
    char _unk0x00[0xC];
};
struct Object_1442AF7E0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_1442AF7E0_2* p28;                // 0x28
    Object_1442AF7E0* p30;                  // 0x30
};
struct Object_1442AF7E0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xCC];
    Object_1442AF7E0_2 tD8;                 // 0xD8
    int nE4;                                // 0xE4
    char _unk0xE8[0x20];
    void* p108;                             // 0x108
    void* p110;                             // 0x110
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x00000001442AF7E0
int sub_00000001442AF7E0(Object_1442AF7E0_1* pArg1)
{
    Object_1442AF7E0* pLocal1 = (Object_1442AF7E0*)sub_00000001442BA5D0((void*)1, (void*)816);
    if (!pLocal1)
        return 1;
    pArg1->p30 = pLocal1;
    pArg1->p30->n08 = pArg1->n20;
    pLocal1->nE4 = 16;
    pLocal1->p108 = nullptr;
    pLocal1->p110 = nullptr;
    if (pArg1->p28)
    {
        pLocal1->tD8 = *pArg1->p28;
        pArg1->p28 = &pLocal1->tD8;
    }
    return 0;
}
