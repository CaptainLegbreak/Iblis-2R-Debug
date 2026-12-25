// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED8B80;
struct Object_142ED8B80
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0

// 0x0000000142ED8B80
void* sub_0000000142ED8B80(Object_142ED8B80* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)sub_0000000140472AD0(pArg2);
    pArg1->n04 = *(int*)sub_00000001405038E0(pArg3) != 0 ? true : false;
    return pArg1;
}
