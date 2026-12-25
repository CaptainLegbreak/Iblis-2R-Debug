// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AAF30;
struct Object_1403AAF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_00000001403AAEC0(void*);   // 0x00000001403AAEC0

// 0x00000001403AAF30
void sub_00000001403AAF30(Object_1403AAF30* pArg1)
{
    sub_000000014033AB80(&pArg1->n20);
    sub_00000001403AAEC0(&pArg1->n00);
}
