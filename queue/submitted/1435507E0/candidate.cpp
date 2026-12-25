// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435507E0;
struct Object_1435507E0_1;
struct Object_1435507E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435507E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000142A3D3A0(void*, void*);   // 0x0000000142A3D3A0

// 0x00000001435507E0
void sub_00000001435507E0(Object_1435507E0_1* pArg1, Object_1435507E0* pArg2)
{
    sub_0000000142A3D3A0(&pArg2->n10, &pArg1->n00);
}
