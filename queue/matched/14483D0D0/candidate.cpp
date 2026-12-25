// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483D0D0;
struct Object_14483D0D0_1;
struct Object_14483D0D0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
};
struct Object_14483D0D0
{
    void* _unk0x00[2];
};

void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_000000014481AB00(void*, void*);   // 0x000000014481AB00
void* sub_00000001448404D0(void*, void*, void*);   // 0x00000001448404D0
void* sub_00000001448554B0(void*);   // 0x00000001448554B0
void* sub_0000000144A59000(void*, void*);   // 0x0000000144A59000

// 0x000000014483D0D0
void* sub_000000014483D0D0(Object_14483D0D0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg4)
    {
        Object_14483D0D0 tLocal1;
        sub_000000014481AB00(pArg4, sub_00000001416FDCB0(&tLocal1, &pArg1->n70));
        sub_00000001416FDD60(&tLocal1);
    }
    void* pLocal2 = sub_00000001448404D0(&pArg1->nA0, pArg2, sub_00000001448554B0(&pArg1->n68));
    return pLocal2 ? sub_0000000144A59000(pLocal2, pArg3) : nullptr;
}
