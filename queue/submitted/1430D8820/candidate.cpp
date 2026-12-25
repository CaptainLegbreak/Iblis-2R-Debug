// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D8820;
struct Object_1430D8820
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_00000001430D8660(void*);   // 0x00000001430D8660

// 0x00000001430D8820
void* sub_00000001430D8820(Object_1430D8820* pArg1)
{
    pArg1->n04 = 0;
    sub_00000001430D8660(&pArg1->n08);
    return pArg1;
}
