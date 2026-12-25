// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453192C0;
struct Object_1453192C0_1;
struct Object_1453192C0_2;
struct Object_1453192C0_2
{
    char _unk0x00[0x38];
    unsigned int n38;                       // 0x38
    int n3C;                                // 0x3C
};
struct Object_1453192C0_1
{
    char _unk0x00[0x38];
};
struct Object_1453192C0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int sub_0000000145039C00();   // 0x0000000145039C00
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_0000000145317DC0(void*, void*);   // 0x0000000145317DC0

// 0x00000001453192C0
unsigned char sub_00000001453192C0(Object_1453192C0* pArg1, int nArg2, unsigned short nArg3)
{
    void* pLocal1 = &pArg1->n38;
    Object_1453192C0_1 tLocal2;
    Object_1453192C0_2* pLocal3 = (Object_1453192C0_2*)sub_0000000145317DC0(pLocal1, sub_000000014515E960(&tLocal2, nArg2, nArg3));
    sub_0000000145157E50(&tLocal2);
    int nLocal4 = sub_0000000145039C00();
    unsigned int nLocal5 = nLocal4 - pLocal3->n3C;
    if (nLocal5 > 0x1388)
        pLocal3->n38 = 0;
    if (pLocal3->n38 > 3)
        return 0;
    ++pLocal3->n38;
    pLocal3->n3C = nLocal4;
    return 1;
}
