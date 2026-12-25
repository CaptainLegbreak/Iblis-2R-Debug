// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0270;
struct Object_142DA0270
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
};

void sub_0000000141C99E50(void*, void*);   // 0x0000000141C99E50
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA0270
void sub_0000000142DA0270(Object_142DA0270* pArg1, void* pArg2)
{
    pArg1->p90 = pArg2;
    void* pLocal1 = sub_0000000142DE8E90(&pArg1->n08);
    void* pLocal2 = pArg1->p90;
    sub_0000000141C99E50(pLocal1, pLocal2);
}
