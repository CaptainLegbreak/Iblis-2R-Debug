// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430AA430;
struct Object_1430AA430
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                      // 0xC8
};

void sub_00000001430AA2F0(void*);   // 0x00000001430AA2F0
void sub_00000001430AA310(void*);   // 0x00000001430AA310

// 0x00000001430AA430
void sub_00000001430AA430(Object_1430AA430* pArg1)
{
    sub_00000001430AA2F0(&pArg1->nC8);
    sub_00000001430AA310(&pArg1->n30);
}
