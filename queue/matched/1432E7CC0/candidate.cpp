// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E7CC0;
struct Object_1432E7CC0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
};

void sub_00000001432E7BE0(void*);   // 0x00000001432E7BE0
void sub_00000001432E7C40(void*);   // 0x00000001432E7C40
void sub_00000001432E7D40(void*);   // 0x00000001432E7D40
void sub_00000001432E7D60(void*);   // 0x00000001432E7D60
void sub_00000001432E8000(void*);   // 0x00000001432E8000

// 0x00000001432E7CC0
void sub_00000001432E7CC0(Object_1432E7CC0* pArg1)
{
    sub_00000001432E7BE0(&pArg1->n90);
    sub_00000001432E7D60(&pArg1->n80);
    sub_00000001432E7C40(&pArg1->n60);
    sub_00000001432E7D40(&pArg1->n40);
    sub_00000001432E8000(pArg1);
}
