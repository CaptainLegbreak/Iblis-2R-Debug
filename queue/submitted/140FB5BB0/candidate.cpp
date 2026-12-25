// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB5BB0;
struct Object_140FB5BB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x41F];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x41F];
    unsigned char n840;                     // 0x840
    char _unk0x841[0x41F];
    unsigned char nC60;                     // 0xC60
    char _unk0xC61[0x41F];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x41F];
    unsigned char n14A0;                    // 0x14A0
};

float sub_0000000140FB5CA0(void*);   // 0x0000000140FB5CA0

// 0x0000000140FB5BB0
float sub_0000000140FB5BB0(Object_140FB5BB0* pArg1)
{
    sub_0000000140FB5CA0(&pArg1->n14A0);
    sub_0000000140FB5CA0(&pArg1->n1080);
    sub_0000000140FB5CA0(&pArg1->nC60);
    sub_0000000140FB5CA0(&pArg1->n840);
    sub_0000000140FB5CA0(&pArg1->n420);
    return sub_0000000140FB5CA0(&pArg1->n00);
}
