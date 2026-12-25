// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE1A0;
struct Object_1412CE1A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x457];
    unsigned char n458;                     // 0x458
};

void sub_000000014101E4E0(void*);   // 0x000000014101E4E0
void sub_00000001412C7560(void*);   // 0x00000001412C7560

// 0x00000001412CE1A0
void sub_00000001412CE1A0(Object_1412CE1A0* pArg1)
{
    sub_000000014101E4E0(&pArg1->n458);
    sub_00000001412C7560(&pArg1->n00);
}
