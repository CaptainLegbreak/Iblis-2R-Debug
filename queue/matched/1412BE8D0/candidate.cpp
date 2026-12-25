// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BE8D0;
struct Object_1412BE8D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1517];
    unsigned char n1518;                    // 0x1518
};

void* sub_00000001412ADCA0(void*);   // 0x00000001412ADCA0
void* sub_00000001412BE510(void*);   // 0x00000001412BE510

// 0x00000001412BE8D0
void* sub_00000001412BE8D0(Object_1412BE8D0* pArg1)
{
    sub_00000001412ADCA0(&pArg1->n00);
    sub_00000001412BE510(&pArg1->n1518);
    return pArg1;
}
