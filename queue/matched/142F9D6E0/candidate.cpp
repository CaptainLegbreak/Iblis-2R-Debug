// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9D6E0;
struct Object_142F9D6E0_1;
struct Object_142F9D6E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    void* p58;                              // 0x58
};
struct Object_142F9D6E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    void* p58;                              // 0x58
};

void* sub_0000000142F9E500(void*, void*);   // 0x0000000142F9E500
void* sub_0000000142F9E6E0(void*, void*);   // 0x0000000142F9E6E0

// 0x0000000142F9D6E0
void* sub_0000000142F9D6E0(Object_142F9D6E0* pArg1, Object_142F9D6E0_1* pArg2)
{
    Object_142F9D6E0* pLocal1 = pArg1;
    sub_0000000142F9E6E0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142F9E500(pLocal2, &pArg2->n20);
    pArg1->p58 = pArg2->p58;
    return pArg1;
}
