// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DF4D0;
struct Object_1416DF4D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E17];
    unsigned char n1E18;                    // 0x1E18
};

void sub_00000001416DF2C0(void*);   // 0x00000001416DF2C0
void sub_00000001416DF2E0(void*);   // 0x00000001416DF2E0

// 0x00000001416DF4D0
void sub_00000001416DF4D0(Object_1416DF4D0* pArg1)
{
    sub_00000001416DF2E0(&pArg1->n1E18);
    sub_00000001416DF2C0(&pArg1->n00);
}
