// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADFC0;
struct Object_1457ADFC0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_00000001457ADC00(void*, void*);   // 0x00000001457ADC00

// 0x00000001457ADFC0
void* sub_00000001457ADFC0(Object_1457ADFC0* pArg1, void* pArg2)
{
    return sub_00000001457ADC00(&pArg1->n98, pArg2);
}
