// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403423B0;
struct Object_1403423B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x307];
    void* p310;                             // 0x310
};

// 0x00000001403423B0
void sub_00000001403423B0(Object_1403423B0* pArg1)
{
    pArg1->p310 = &pArg1->n08;
}
