// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051EF20;
struct Object_14051EF20_1;
struct Object_14051EF20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14051EF20
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};

bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0
void* sub_0000000140531C30(void*, void*);   // 0x0000000140531C30

// 0x000000014051EF20
bool sub_000000014051EF20(Object_14051EF20* pArg1, int nArg2)
{
    void* pLocal1;
    return sub_000000014051EED0(pArg1, nArg2) && ((Object_14051EF20_1*)(pLocal1 = &pArg1->n26E8, sub_0000000140531C30(pLocal1, (void*)(long long)nArg2)))->n20;
}
