// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437407D0;
struct Object_1437407D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001437434A0(void*, void*);   // 0x00000001437434A0

// 0x00000001437407D0
void* sub_00000001437407D0(Object_1437407D0* pArg1, void* pArg2)
{
    return sub_00000001437434A0(&pArg1->n10, pArg2);
}
