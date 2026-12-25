// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145282050;
struct Object_145282050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000145281970(void*);   // 0x0000000145281970
void sub_00000001452819B0(void*);   // 0x00000001452819B0
void sub_0000000145281F10(void*);   // 0x0000000145281F10
void sub_00000001458493D0(void*);   // 0x00000001458493D0

// 0x0000000145282050
void sub_0000000145282050(Object_145282050* pArg1)
{
    sub_0000000145281970(&pArg1->nB0);
    sub_00000001452819B0(&pArg1->n78);
    sub_00000001458493D0(&pArg1->n08);
    sub_0000000145281F10(pArg1);
}
