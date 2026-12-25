// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1416A3C40;
struct Object_1416A3C40
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x127];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x22F];
    unsigned char n430;                     // 0x430
};

extern char g_0000000145FC3E28[];   // 0x0000000145FC3E28
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_00000001405186A0(void*);   // 0x00000001405186A0
float sub_0000000140744050(void*);   // 0x0000000140744050
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_00000001416A5770(void*);   // 0x00000001416A5770
void sub_00000001416A69C0(void*);   // 0x00000001416A69C0

// 0x00000001416A3C40
float sub_00000001416A3C40(Object_1416A3C40* pArg1)
{
    pArg1->p00 = g_0000000145FC3E28;
    if (pArg1->n90)
        sub_00000001416A5770(pArg1);
    sub_0000000140744050(&pArg1->n430);
    sub_0000000140744050(&pArg1->n200);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nD8));
    sub_00000001416A69C0(&pArg1->nC0);
    sub_00000001405186A0(&pArg1->nA8);
    sub_00000001405186A0(&pArg1->n98);
    return sub_00000001415B0190(pArg1);
}
