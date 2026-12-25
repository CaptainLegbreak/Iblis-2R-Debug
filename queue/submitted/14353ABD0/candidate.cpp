// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353ABD0;
struct Object_14353ABD0_1;
struct Settings_140E837C0;
struct Object_14353ABD0_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x6F];
    unsigned char nA8;                      // 0xA8
};
struct Object_14353ABD0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_0000000143542850(Settings_140E837C0*, Settings_140E837C0*);   // 0x0000000143542850
void* sub_0000000143542C00(void*, unsigned int);   // 0x0000000143542C00
void* sub_0000000143545E20(void*, void*);   // 0x0000000143545E20

// 0x000000014353ABD0
unsigned char sub_000000014353ABD0(Object_14353ABD0_1* pArg1, void* pArg2, Settings_140E837C0* pArg3)
{
    Object_14353ABD0* pLocal1 = (Object_14353ABD0*)sub_0000000143545E20(&pArg1->nA8, pArg2);
    if (!pLocal1)
        return 6;
    sub_0000000143542850(pArg3, (Settings_140E837C0*)sub_0000000143542C00(&pArg1->n38, pLocal1->n18));
    return 0;
}
