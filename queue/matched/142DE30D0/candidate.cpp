// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE30D0;
struct Object_142DE30D0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
};

void sub_0000000141F61B50(void*);   // 0x0000000141F61B50
void sub_0000000142309870(void*);   // 0x0000000142309870
void sub_0000000142DE2350(void*);   // 0x0000000142DE2350
void sub_0000000142DE2360(void*);   // 0x0000000142DE2360

// 0x0000000142DE30D0
void sub_0000000142DE30D0(Object_142DE30D0* pArg1)
{
    sub_0000000141F61B50(&pArg1->n88);
    sub_0000000142309870(&pArg1->n78);
    sub_0000000142DE2360(&pArg1->n68);
    sub_0000000142DE2350(&pArg1->n58);
    sub_0000000142DE2350(&pArg1->n48);
}
