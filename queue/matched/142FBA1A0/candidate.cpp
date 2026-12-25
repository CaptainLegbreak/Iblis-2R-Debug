// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBA1A0;
struct Object_142FBA1A0_1;
struct Object_142FBA1A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                      // 0x98
};
struct Object_142FBA1A0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_0000000140F80010(void*, void*);   // 0x0000000140F80010
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0

// 0x0000000142FBA1A0
void* sub_0000000142FBA1A0(Object_142FBA1A0* pArg1, Object_142FBA1A0_1* pArg2)
{
    Object_142FBA1A0* pLocal1 = pArg1;
    sub_0000000140F80010(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n98;
    sub_00000001410631F0(pLocal2, &pArg2->n98);
    return pArg1;
}
