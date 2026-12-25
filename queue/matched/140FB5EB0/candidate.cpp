// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB5EB0;
struct Object_140FB5EB0_1;
struct Object_140FB5EB0_1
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
struct Object_140FB5EB0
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

void* sub_0000000140FB6130(void*, void*);   // 0x0000000140FB6130

// 0x0000000140FB5EB0
void* sub_0000000140FB5EB0(Object_140FB5EB0* pArg1, Object_140FB5EB0_1* pArg2)
{
    sub_0000000140FB6130(&pArg1->n00, &pArg2->n00);
    sub_0000000140FB6130(&pArg1->n420, &pArg2->n420);
    sub_0000000140FB6130(&pArg1->n840, &pArg2->n840);
    sub_0000000140FB6130(&pArg1->nC60, &pArg2->nC60);
    sub_0000000140FB6130(&pArg1->n1080, &pArg2->n1080);
    sub_0000000140FB6130(&pArg1->n14A0, &pArg2->n14A0);
    return pArg1;
}
