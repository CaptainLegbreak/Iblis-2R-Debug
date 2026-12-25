// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199C0A0;
struct Object_14199C0A0_1;
struct Object_14199C0A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};
struct Object_14199C0A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_000000014197C4D0(int);   // 0x000000014197C4D0
void sub_000000014199F6C0(void*);   // 0x000000014199F6C0

// 0x000000014199C0A0
void sub_000000014199C0A0(int nArg1)
{
    Object_14199C0A0* pLocal1 = (Object_14199C0A0*)sub_000000014197C4D0(nArg1);
    Object_14199C0A0_1* pLocal2 = (Object_14199C0A0_1*)(&pLocal1->n01);
    sub_000000014199F6C0(&pLocal2->n00);
    sub_000000014199F6C0(&pLocal2->n04);
    sub_000000014199F6C0(&pLocal2->n06);
    sub_000000014199F6C0(&pLocal2->n08);
    sub_000000014199F6C0(&pLocal2->n0A);
}
