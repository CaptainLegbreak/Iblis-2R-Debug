// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DEFF0;
struct Object_1416DEFF0_1;
struct Object_1416DEFF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E17];
    unsigned char n1E18;                    // 0x1E18
    char _unk0x1E19[0x817];
    int n2630;                              // 0x2630
    int n2634;                              // 0x2634
};
struct Object_1416DEFF0
{
    char _unk0x00[0x1E18];
    unsigned char n1E18;                    // 0x1E18
    char _unk0x1E19[0x817];
    int n2630;                              // 0x2630
    int n2634;                              // 0x2634
};

void* sub_00000001416DE6C0(void*, void*);   // 0x00000001416DE6C0
void* sub_00000001416DE750(void*, void*);   // 0x00000001416DE750

// 0x00000001416DEFF0
void* sub_00000001416DEFF0(Object_1416DEFF0* pArg1, Object_1416DEFF0_1* pArg2)
{
    Object_1416DEFF0* pLocal1 = pArg1;
    sub_00000001416DE6C0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n1E18;
    sub_00000001416DE750(pLocal2, &pArg2->n1E18);
    pArg1->n2630 = pArg2->n2630;
    pArg1->n2634 = pArg2->n2634;
    return pArg1;
}
