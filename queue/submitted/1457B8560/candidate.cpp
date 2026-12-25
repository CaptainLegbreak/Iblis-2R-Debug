// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B8560;
struct Object_1457B8560_1;
struct Object_1457B8560_1
{
    char _unk0x00[0x8];
};
struct Object_1457B8560
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    Object_1457B8560_1 t38;                 // 0x38
    void* p40;                              // 0x40
};

void* sub_00000001457B1C80(void*);   // 0x00000001457B1C80
void* sub_00000001457BB860(void*);   // 0x00000001457BB860
void* sub_00000001457BD170(void*, void*);   // 0x00000001457BD170

// 0x00000001457B8560
void* sub_00000001457B8560(Object_1457B8560* pArg1, void* pArg2, Object_1457B8560_1* pArg3)
{
    Object_1457B8560* pLocal1 = pArg1;
    sub_00000001457BD170(pLocal1, sub_00000001457BB860(pArg2));
    sub_00000001457B1C80(&pArg1->n28);
    pArg1->t38 = *pArg3;
    pArg1->p40 = nullptr;
    return pArg1;
}
