// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145283DB0;
struct Object_145283DB0_1;
struct Object_145283DB0_1
{
    void* _unk0x00[2];
};
struct Object_145283DB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_000000014527FAA0(void*, void*);   // 0x000000014527FAA0
void* sub_00000001452803F0(void*, void*);   // 0x00000001452803F0
void* sub_00000001452811C0(void*, void*);   // 0x00000001452811C0
void sub_0000000145281DD0(void*);   // 0x0000000145281DD0
void* sub_0000000145282810(void*, void*);   // 0x0000000145282810
void* sub_0000000145288C90(void*, void*);   // 0x0000000145288C90

// 0x0000000145283DB0
bool sub_0000000145283DB0(Object_145283DB0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    Object_145283DB0_1 tLocal2;
    sub_00000001452811C0(&tLocal2, sub_0000000145282810(pLocal1, &pArg2));
    void* pLocal3;
    sub_000000014527FAA0(&pArg1->n00, sub_00000001452803F0(&pLocal3, &tLocal2));
    void* pLocal4 = &pArg1->n18;
    bool bLocal5 = sub_0000000145288C90(pLocal4, &pArg2) > nullptr;
    sub_0000000145281DD0(&tLocal2);
    return bLocal5;
}
