// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14515EBE0;
struct Object_14515EBE0
{
    char _unk0x00[0x30];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40

// 0x000000014515EBE0
void* sub_000000014515EBE0(void* pArg1, void* pArg2)
{
    int nLocal1;
    sub_0000000145167E40(&nLocal1);
    nLocal1 = 4;
    Object_14515EBE0 tLocal2;
    Erase(&tLocal2, pArg2);
    sub_0000000145167DB0(pArg1, &nLocal1);
    sub_0000000145157E50(&nLocal1);
    return pArg1;
}
