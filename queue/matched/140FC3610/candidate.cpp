// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC3610;
struct Object_140FC3610_1;
struct Object_140FC3610_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140FC3610
{
    char _unk0x00[0x52C];
    Object_140FC3610_1 t52C;                // 0x52C
};
#pragma pack(pop)

// 0x0000000140FC3610
void sub_0000000140FC3610(Object_140FC3610* pArg1, Object_140FC3610_1* pArg2)
{
    pArg1->t52C = *pArg2;
}
