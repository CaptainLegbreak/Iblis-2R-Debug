// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F5930;
struct Object_1419F5930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
};

void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_00000001419F7530(void*);   // 0x00000001419F7530
void* sub_00000001419F7670(void*);   // 0x00000001419F7670
bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses

// 0x00000001419F5930
void* sub_00000001419F5930(Object_1419F5930* pArg1)
{
    sub_00000001419F7670(&pArg1->n00);
    sub_00000001419F7670(&pArg1->n20);
    sub_00000001409453E0(&pArg1->n40);
    sub_00000001419F7530(&pArg1->n58);
    pArg1->n80 = 1;
    pArg1->n90 = 1;
    sub_000000014378F650(&pArg1->n88);
    return pArg1;
}
