// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515E8D0;
struct Object_14515E8D0
{
    char _unk0x00[0x2C];
    unsigned short n2C;                     // 0x2C
    char _unk0x2E[0x2];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x000000014515E8D0
void* sub_000000014515E8D0(void* pArg1, void* pArg2, unsigned short nArg3)
{
    int nLocal1;
    sub_0000000145167E40(&nLocal1);
    nLocal1 = 2;
    Object_14515E8D0 tLocal2;
    Erase(&tLocal2, pArg2);
    tLocal2.n2C = nArg3;
    sub_0000000145167DB0(pArg1, &nLocal1);
    sub_0000000145157E50(&nLocal1);
    return pArg1;
}
