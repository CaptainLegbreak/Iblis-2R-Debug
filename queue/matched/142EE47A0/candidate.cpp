// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE47A0;
struct Object_142EE47A0_1;
struct Object_142EE47A0_2;
struct Object_142EE47A0_1
{
    char _unk0x00[0x4];
};
struct Object_142EE47A0_2
{
    Object_142EE47A0_1 t00;                 // 0x00
};
struct Object_142EE47A0
{
    Object_142EE47A0_1 t00;                 // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_0000000142EE17C0(void*);   // 0x0000000142EE17C0

// 0x0000000142EE47A0
void* sub_0000000142EE47A0(Object_142EE47A0* pArg1, void* pArg2)
{
    pArg1->t00 = ((Object_142EE47A0_2*)sub_0000000142EE17C0(pArg2))->t00;
    pArg1->n04 = 1;
    return pArg1;
}
