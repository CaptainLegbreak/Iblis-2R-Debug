// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14529E7A0;
struct Object_14529E7A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014529E5E0(void*);   // 0x000000014529E5E0
void sub_000000014529E690(void*);   // 0x000000014529E690

// 0x000000014529E7A0
void sub_000000014529E7A0(Object_14529E7A0* pArg1)
{
    sub_0000000140886B70(&pArg1->nA0);
    sub_0000000140886B70(&pArg1->n50);
    sub_000000014529E5E0(&pArg1->n28);
    sub_000000014529E690(&pArg1->n00);
}
