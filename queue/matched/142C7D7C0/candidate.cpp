// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C7D7C0;
struct Object_142C7D7C0_1;
struct Object_142C7D7C0_2;
struct Object_142C7D7C0_1
{
    char _unk0x00[0x40];
};
struct Object_142C7D7C0_2
{
    Object_142C7D7C0_1 t00;                 // 0x00
    unsigned char n40;                      // 0x40
};
struct Object_142C7D7C0
{
    Object_142C7D7C0_1 t00;                 // 0x00
    unsigned char n40;                      // 0x40
};

void* sub_0000000142C86860(void*, void*);   // 0x0000000142C86860

// 0x0000000142C7D7C0
void* sub_0000000142C7D7C0(Object_142C7D7C0* pArg1, Object_142C7D7C0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n40;
    sub_0000000142C86860(pLocal1, &pArg2->n40);
    return pArg1;
}
