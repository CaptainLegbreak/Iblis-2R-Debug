// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B5BD0;
struct Object_1404B5BD0
{
    char _unk0x00[0x1790];
    unsigned char n1790;                    // 0x1790
};

void* sub_00000001404B7080(void*);   // 0x00000001404B7080

// 0x00000001404B5BD0
void* sub_00000001404B5BD0(Object_1404B5BD0* pArg1)
{
    return sub_00000001404B7080(&pArg1->n1790);
}
