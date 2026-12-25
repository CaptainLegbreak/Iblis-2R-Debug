// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090AD70;
struct Object_14090AD70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    int n80;                                // 0x80
};

void* sub_000000014090F860(void*);   // 0x000000014090F860
void* sub_00000001409A5D70(unsigned char, void*, unsigned char, int, int, int, void*, unsigned char, void*, void*);   // 0x00000001409A5D70
void sub_00000001409A6500(void*, void*);   // 0x00000001409A6500
void* sub_0000000140A0A8A0();   // 0x0000000140A0A8A0
void PresetPreloadCombinedDs1(unsigned char);   // 0x0000000140B3F1B0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x000000014090AD70
void* sub_000000014090AD70(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6, int nArg7, void* pArg8, void* pArg9)
{
    PresetPreloadCombinedDs1(nArg2);
    Object_14090AD70* pLocal1 = (Object_14090AD70*)sub_000000014090F860(sub_0000000141A00380());
    pLocal1->n14 = nArg3;
    pLocal1->n80 = nArg4;
    pLocal1->n20 = nArg2;
    if (nArg4 != 0)
        pLocal1->p70 = sub_00000001409A5D70(nArg1, pLocal1, nArg2, nArg3, 0, 1, pArg5, nArg6, pArg8, pArg9);
    else
    {
        pLocal1->n10 = nArg7;
        pLocal1->p70 = sub_00000001409A5D70(nArg1, pLocal1, nArg2, nArg3, nArg7, 0, pArg5, nArg6, pArg8, pArg9);
    }
    pLocal1->p08 = sub_0000000140A0A8A0();
    sub_00000001409A6500(pLocal1->p70, &pLocal1->n28);
    return pLocal1;
}
