// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C00DD0;
struct Object_142C00DD0_1;
struct Object_142C00DD0_2;
struct Object_142C00DD0_2
{
    void* _unk0x00[8];
};
struct Object_142C00DD0_1
{
    char _unk0x00[0x40];
};
struct Object_142C00DD0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142BE7210(void*, void*, void*, unsigned char);   // 0x0000000142BE7210
void* sub_0000000142C36240(void*);   // 0x0000000142C36240
void* sub_0000000142C37160(void*);   // 0x0000000142C37160

// 0x0000000142C00DD0
void* sub_0000000142C00DD0(Object_142C00DD0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142C00DD0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142C37160(pArg3);
    void* pLocal5 = sub_0000000142C36240(pArg2);
    Object_142C00DD0_1 tLocal6;
    Object_142C00DD0_2 tLocal7;
    tLocal6 = *(Object_142C00DD0_1*)sub_0000000142BE7210(&tLocal7, pLocal5, pLocal4, nLocal3);
    *pArg1 = tLocal6;
    return pArg1;
}
