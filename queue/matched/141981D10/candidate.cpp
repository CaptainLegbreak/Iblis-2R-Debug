// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141981D10;
struct Object_141981D10
{
    char _unk0x00[0x410];
    unsigned char n410;                     // 0x410
    char _unk0x411[0xA2F];
    unsigned char nE40;                     // 0xE40
    char _unk0xE41[0xF];
    unsigned char nE50;                     // 0xE50
    char _unk0xE51[0xF];
    unsigned char nE60;                     // 0xE60
};

void sub_0000000141981AE0(void*);   // 0x0000000141981AE0
void sub_0000000141981C10(void*);   // 0x0000000141981C10
void sub_0000000141981C30(void*);   // 0x0000000141981C30
void sub_0000000141981C50(void*);   // 0x0000000141981C50

// 0x0000000141981D10
void sub_0000000141981D10(Object_141981D10* pArg1)
{
    sub_0000000141981C50(&pArg1->nE60);
    sub_0000000141981C30(&pArg1->nE50);
    sub_0000000141981C10(&pArg1->nE40);
    sub_0000000141981AE0(&pArg1->n410);
}
