// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144906760;
struct Object_144906760
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
void sub_0000000144C1FB90(void*);   // 0x0000000144C1FB90

// 0x0000000144906760
void sub_0000000144906760(Object_144906760* pArg1)
{
    sub_0000000143D6C4C0(&pArg1->n38);
    sub_0000000144C1FB90(&pArg1->n08);
}
