// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F76580;
struct Object_142F76580_1;
struct Object_142F76580_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142F76580
{
    char _unk0x00[0x658];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3A7];
    unsigned char nA00;                     // 0xA00
};

void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F76580
void sub_0000000142F76580(Object_142F76580* pArg1, Object_142F76580_1* pArg2)
{
    void* pLocal1 = &pArg1->n658;
    sub_00000001430C18B0(pLocal1, &pArg2->n348);
    void* pLocal2 = &pArg1->nA00;
    sub_00000001430C18B0(pLocal2, &pArg2->n348);
}
