// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B730C0;
struct Object_140B730C0_1;
struct Object_140B730C0_2;
struct Object_140B730C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B730C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B730C0
{
    char _unk0x00[0x90];
    Object_140B730C0_1* p90;                // 0x90
};

void sub_0000000140B756A0(void*);   // 0x0000000140B756A0

// 0x0000000140B730C0
void sub_0000000140B730C0(Object_140B730C0* pArg1)
{
    if (!pArg1->p90)
        return;
    Object_140B730C0_2* pLocal1 = (Object_140B730C0_2*)(&pArg1->p90->n20);
    sub_0000000140B756A0(&pLocal1->n00);
    sub_0000000140B756A0(&pLocal1->n20);
    sub_0000000140B756A0(&pLocal1->n40);
}
