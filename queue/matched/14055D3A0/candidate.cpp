// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055D3A0;
struct Object_14055D3A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};

void sub_00000001404461E0(void*);   // 0x00000001404461E0
void sub_000000014055D760(void*);   // 0x000000014055D760

// 0x000000014055D3A0
void sub_000000014055D3A0(Object_14055D3A0* pArg1)
{
    sub_000000014055D760(&pArg1->n30);
    sub_00000001404461E0(&pArg1->n00);
}
