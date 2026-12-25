// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F7CE0;
struct Object_1416F7CE0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x9F];
    unsigned char n130;                     // 0x130
};

void sub_00000001416FAF30(void*);   // 0x00000001416FAF30

// 0x00000001416F7CE0
void sub_00000001416F7CE0(Object_1416F7CE0* pArg1, unsigned char nArg2)
{
    pArg1->n130 = nArg2;
    sub_00000001416FAF30(&pArg1->n90);
}
