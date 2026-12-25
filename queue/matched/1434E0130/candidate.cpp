// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E0130;
struct Object_1434E0130
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_00000001434D5760(void*);   // 0x00000001434D5760

// 0x00000001434E0130
bool sub_00000001434E0130(Object_1434E0130* pArg1)
{
    sub_00000001434D5760(&pArg1->n60);
    return true;
}
