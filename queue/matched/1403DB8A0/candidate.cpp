// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DB8A0;
struct Object_1403DB8A0
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

void sub_00000001419F5290(void*);   // 0x00000001419F5290

// 0x00000001403DB8A0
void sub_00000001403DB8A0(Object_1403DB8A0* pArg1)
{
    sub_00000001419F5290(&pArg1->nA8);
    pArg1->nA8 = 0;
}
