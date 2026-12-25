// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCD790;
struct Object_142FCD790
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x157];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x7];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x47];
    unsigned char n1B0;                     // 0x1B0
    unsigned char n1B1;                     // 0x1B1
    char _unk0x1B2[0x6];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x57];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x57];
    unsigned char n268;                     // 0x268
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000142EB0C70(void*);   // 0x0000000142EB0C70
void* sub_0000000142FCCFD0(void*);   // 0x0000000142FCCFD0

// 0x0000000142FCD790
void* sub_0000000142FCD790(Object_142FCD790* pArg1)
{
    pArg1->n04 = -1;
    sub_0000000142FCCFD0(&pArg1->n08);
    sub_000000014033A4F0(&pArg1->n160);
    sub_00000001404262F0(&pArg1->n168);
    pArg1->n1B0 = 0;
    pArg1->n1B1 = 0;
    sub_00000001405715E0(&pArg1->n1B8);
    sub_0000000142EB0C70(&pArg1->n210);
    sub_0000000142EB0C70(&pArg1->n268);
    return pArg1;
}
