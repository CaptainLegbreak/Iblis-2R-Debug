// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CEC50;
struct Object_1417CEC50
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_00000001413FC4C0(void*, void*);   // 0x00000001413FC4C0

// 0x00000001417CEC50
void sub_00000001417CEC50(Object_1417CEC50* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n40;
    sub_00000001413FC4C0(pLocal1, pArg2);
}
