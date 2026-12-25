// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C1F40;
struct Object_1414C1F40_1;
struct Object_1414C1F40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};
struct Object_1414C1F40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414C1B70(void*, void*);   // 0x00000001414C1B70

// 0x00000001414C1F40
void* sub_00000001414C1F40(Object_1414C1F40* pArg1, Object_1414C1F40_1* pArg2)
{
    Object_1414C1F40* pLocal1 = pArg1;
    Handle_141293D00(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_00000001414C1B70(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n28;
    sub_00000001414C1B70(pLocal3, &pArg2->n28);
    return pArg1;
}
