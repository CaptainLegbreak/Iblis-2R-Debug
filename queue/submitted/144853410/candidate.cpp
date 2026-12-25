// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144853410;
struct Object_144853410
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
};

void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
float sub_000000014482CF10(void*);   // 0x000000014482CF10

// 0x0000000144853410
float sub_0000000144853410(Object_144853410* pArg1)
{
    sub_0000000143C593A0(&pArg1->n70);
    return sub_000000014482CF10(&pArg1->n08);
}
