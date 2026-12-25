// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2150;
struct Object_1429C2150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    unsigned char n70;                      // 0x70
};

void sub_00000001429C1C20(void*);   // 0x00000001429C1C20
void sub_00000001429C2190(void*);   // 0x00000001429C2190

// 0x00000001429C2150
void sub_00000001429C2150(Object_1429C2150* pArg1)
{
    sub_00000001429C2190(&pArg1->n70);
    sub_00000001429C1C20(&pArg1->n00);
}
