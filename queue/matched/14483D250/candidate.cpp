// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483D250;
struct Object_14483D250_1;
struct Object_14483D250_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
};
struct Object_14483D250
{
    void* _unk0x00[3];
};

extern char g_000000014B896648[];   // 0x000000014B896648
void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_000000014481AB00(void*, void*);   // 0x000000014481AB00
void* sub_00000001448404D0(void*, void*, void*);   // 0x00000001448404D0
void* sub_00000001448554B0(void*);   // 0x00000001448554B0
void* sub_0000000144A59140(void*);   // 0x0000000144A59140

// 0x000000014483D250
void* sub_000000014483D250(Object_14483D250_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        Object_14483D250 tLocal1;
        sub_000000014481AB00(pArg3, sub_00000001416FDCB0(&tLocal1, &pArg1->n70));
        sub_00000001416FDD60(&tLocal1);
    }
    void* pLocal2 = sub_00000001448404D0(&pArg1->nA0, pArg2, sub_00000001448554B0(&pArg1->n68));
    void* pLocal3 = pLocal2 ? sub_0000000144A59140(pLocal2) : g_000000014B896648;
    return pLocal3;
}
