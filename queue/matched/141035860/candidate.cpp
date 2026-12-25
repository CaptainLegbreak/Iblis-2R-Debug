// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141035860;
struct Object_141035860_1;
struct Object_141035860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};
struct Object_141035860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void* sub_0000000141033B00(void*);   // 0x0000000141033B00
void* sub_0000000141033B10(void*);   // 0x0000000141033B10
void* sub_0000000141035740(void*, void*);   // 0x0000000141035740
void* sub_00000001410358D0(void*, void*);   // 0x00000001410358D0

// 0x0000000141035860
void* sub_0000000141035860(Object_141035860* pArg1, Object_141035860_1* pArg2)
{
    sub_0000000141035740(&pArg1->n00, sub_0000000141033B00(&pArg2->n00));
    sub_00000001410358D0(&pArg1->n58, sub_0000000141033B10(&pArg2->n58));
    return pArg1;
}
