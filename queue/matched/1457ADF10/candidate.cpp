// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADF10;
struct Object_1457ADF10
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

void* sub_00000001457ADC00(void*, void*);   // 0x00000001457ADC00

// 0x00000001457ADF10
void* sub_00000001457ADF10(Object_1457ADF10* pArg1, void* pArg2)
{
    return sub_00000001457ADC00(&pArg1->n138, pArg2);
}
