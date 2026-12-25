// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429F0290;
struct Object_1429F0290
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0xF];
    unsigned char n100;                     // 0x100
};

void sub_00000001429C1760(void*);   // 0x00000001429C1760
void sub_00000001429F0260(void*);   // 0x00000001429F0260

// 0x00000001429F0290
void sub_00000001429F0290(Object_1429F0290* pArg1)
{
    sub_00000001429C1760(&pArg1->n100);
    sub_00000001429F0260(&pArg1->nF0);
}
