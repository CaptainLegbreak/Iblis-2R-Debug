// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCD580;
struct Object_142FCD580_1;
struct Object_142FCD580_2;
struct Object_142FCD580_3;
struct Object_142FCD580_3
{
    char _unk0x00[0x84];
};
struct Object_142FCD580_2
{
    char _unk0x00[0x84];
};
struct Object_142FCD580_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142FCD580_2 t08;                 // 0x08
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    Object_142FCD580_3 t98;                 // 0x98
};
struct Object_142FCD580
{
    char _unk0x00[0x8];
    Object_142FCD580_2 t08;                 // 0x08
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    Object_142FCD580_3 t98;                 // 0x98
};

void* sub_0000000142B3B130(void*, void*);   // 0x0000000142B3B130
void* sub_0000000142B3B170(void*, void*);   // 0x0000000142B3B170

// 0x0000000142FCD580
void* sub_0000000142FCD580(Object_142FCD580* pArg1, Object_142FCD580_1* pArg2)
{
    Object_142FCD580* pLocal1 = pArg1;
    sub_0000000142B3B130(pLocal1, &pArg2->n00);
    pArg1->t08 = pArg2->t08;
    void* pLocal2 = &pArg1->n90;
    sub_0000000142B3B170(pLocal2, &pArg2->n90);
    pArg1->t98 = pArg2->t98;
    return pArg1;
}
