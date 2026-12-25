// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14145E860;
struct Object_14145E860_1;
struct Object_14145E860_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
};
struct Object_14145E860
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0

// 0x000000014145E860
bool sub_000000014145E860(Object_14145E860* pArg1, Object_14145E860_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && sub_0000000140A105E0(&pArg1->n08, &pArg2->n08) && Byte(pArg1->n8C) == Byte(pArg2->n8C);
}
