// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DF0A0;
struct Object_1416DF0A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E17];
    unsigned char n1E18;                    // 0x1E18
};

void* sub_00000001416DE720(void*);   // 0x00000001416DE720
void* sub_00000001416DE7B0(void*);   // 0x00000001416DE7B0

// 0x00000001416DF0A0
void* sub_00000001416DF0A0(Object_1416DF0A0* pArg1)
{
    sub_00000001416DE720(&pArg1->n00);
    sub_00000001416DE7B0(&pArg1->n1E18);
    return pArg1;
}
