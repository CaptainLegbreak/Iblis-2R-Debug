// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DAC20;
struct Object_1416DAC20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001416DCAD0(void*);   // 0x00000001416DCAD0
void* sub_00000001416DCC20(void*);   // 0x00000001416DCC20

// 0x00000001416DAC20
void* sub_00000001416DAC20(Object_1416DAC20* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_00000001416DCC20(pArg2);
    pArg1->p08 = sub_00000001416DCAD0(pArg3);
    return pArg1;
}
