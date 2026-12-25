// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346FBA0;
struct Object_14346FBA0_1;
struct Object_14346FBA0_1
{
    char _unk0x00[0x8];
    Object_14346FBA0* p08;                  // 0x08
};
struct Object_14346FBA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xC7];
    unsigned char nC8;                      // 0xC8
};

void sub_00000001434690E0(void*);   // 0x00000001434690E0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346FBA0
void sub_000000014346FBA0(Object_14346FBA0_1* pArg1)
{
    Object_14346FBA0* pLocal1 = pArg1->p08;
    sub_00000001434690E0(&pLocal1->nC8);
    sub_00000001434690E0(&pLocal1->n00);
    sub_000000014533DB30(pLocal1);
    sub_000000014533DB30(pArg1);
}
