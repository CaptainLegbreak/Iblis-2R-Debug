// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145257160;
struct Object_14525B210;
struct Object_14525B210_1;
struct Object_14525B210_1
{
    void* _unk0x00[8];
};
struct Object_14525B210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_00000001452444A0(void*);   // 0x00000001452444A0
float sub_0000000145257160(Object_145257160**, void*, unsigned char);   // 0x0000000145257160
void* sub_000000014525CFC0(void*);   // 0x000000014525CFC0

// 0x000000014525B210
float sub_000000014525B210(Object_14525B210* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014525CFC0(&pArg1->n08);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140352370(pArg3);
    Object_14525B210_1 tLocal3;
    Object_14525B210_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000145167DB0(pLocal4, sub_00000001452444A0(pArg2));
    return sub_0000000145257160((Object_145257160**)pLocal1, pLocal5, nLocal2);
}
