// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C4CF0;
struct Object_1433C4CF0
{
    char _unk0x00[0x308];
    unsigned char n308;                     // 0x308
};

void* sub_00000001433C4A10(void*);   // 0x00000001433C4A10
void* sub_00000001433C4B10(void*);   // 0x00000001433C4B10

// 0x00000001433C4CF0
void* sub_00000001433C4CF0(Object_1433C4CF0* pArg1)
{
    sub_00000001433C4B10(pArg1);
    sub_00000001433C4A10(&pArg1->n308);
    return pArg1;
}
