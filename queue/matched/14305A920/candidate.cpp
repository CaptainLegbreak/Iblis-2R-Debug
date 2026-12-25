// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305A920;
struct Object_14305A920
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x57];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x87];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x17];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x77];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x17];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x17];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x17];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x1F];
    unsigned char n2E0;                     // 0x2E0
};

void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void sub_0000000142F6BF00(void*);   // 0x0000000142F6BF00
void sub_000000014305A330(void*);   // 0x000000014305A330
void sub_000000014305A480(void*);   // 0x000000014305A480
void sub_000000014305A4C0(void*);   // 0x000000014305A4C0
void sub_000000014305A580(void*);   // 0x000000014305A580
void sub_000000014305A5C0(void*);   // 0x000000014305A5C0
void sub_000000014305A5E0(void*);   // 0x000000014305A5E0
void sub_000000014305A600(void*);   // 0x000000014305A600

// 0x000000014305A920
void sub_000000014305A920(Object_14305A920* pArg1)
{
    sub_000000014305A480(&pArg1->n2E0);
    sub_000000014305A5E0(&pArg1->n2C0);
    sub_000000014305A600(&pArg1->n2A8);
    sub_000000014305A4C0(&pArg1->n290);
    sub_0000000142F6BF00(&pArg1->n278);
    sub_000000014305A330(&pArg1->n200);
    sub_000000014305A580(&pArg1->n1E8);
    sub_0000000140572060(&pArg1->n160);
    sub_000000014305A5C0(&pArg1->n108);
}
