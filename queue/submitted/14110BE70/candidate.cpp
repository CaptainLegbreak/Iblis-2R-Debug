// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110BE70;
struct Object_14110BE70
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
void sub_000000014110B500(void*);   // 0x000000014110B500
void sub_000000014110BBA0(void*);   // 0x000000014110BBA0
void sub_000000014110BBC0(void*);   // 0x000000014110BBC0
float sub_000000014110BC90(void*);   // 0x000000014110BC90

// 0x000000014110BE70
float sub_000000014110BE70(Object_14110BE70* pArg1)
{
    sub_000000014110B500(&pArg1->n118);
    sub_000000014110BBC0(&pArg1->nF8);
    sub_000000014110BBA0(&pArg1->nD8);
    sub_000000014033AB80(&pArg1->nD0);
    return sub_000000014110BC90(pArg1);
}
