// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144906D80;
struct Object_144906D80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
};

void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
void sub_0000000144C14550(void*);   // 0x0000000144C14550

// 0x0000000144906D80
void sub_0000000144906D80(Object_144906D80* pArg1)
{
    sub_0000000143D6C4C0(&pArg1->n48);
    sub_0000000144C14550(&pArg1->n08);
}
