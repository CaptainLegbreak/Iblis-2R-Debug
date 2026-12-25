// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E5F0;
struct Object_14101E5F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1517];
    unsigned char n1518;                    // 0x1518
};

void sub_000000014101DE60(void*);   // 0x000000014101DE60
void sub_000000014101E4E0(void*);   // 0x000000014101E4E0

// 0x000000014101E5F0
void sub_000000014101E5F0(Object_14101E5F0* pArg1)
{
    sub_000000014101E4E0(&pArg1->n1518);
    sub_000000014101DE60(&pArg1->n00);
}
