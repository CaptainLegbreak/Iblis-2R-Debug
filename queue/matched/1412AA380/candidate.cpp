// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AA380;
struct Object_1412AA380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_00000001411834A0(void*);   // 0x00000001411834A0

// 0x00000001412AA380
void* sub_00000001412AA380(Object_1412AA380* pArg1)
{
    sub_00000001411834A0(&pArg1->n00);
    pArg1->p20 = nullptr;
    return pArg1;
}
