// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145306150;
struct Object_145306150_1;
struct Object_145306150_1
{
    char _unk0x00[0x28];
};
struct Object_145306150
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void* sub_00000001452FF7D0(void*, void*);   // 0x00000001452FF7D0
void* sub_0000000145303820(void*, void*);   // 0x0000000145303820
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x0000000145306150
void sub_0000000145306150(Object_145306150** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145304D90(&(*pArg1)->n90);
    Object_145306150_1 tLocal2;
    void* pLocal3;
    sub_00000001452FF7D0(&tLocal2, *(void**)sub_0000000145303820(&pLocal3, *pArg1));
    void* pLocal4 = sub_000000014033EFC0(pArg2);
    void* pLocal5 = sub_000000014033DC20(pArg2);
    sub_00000001452FD1E0(pLocal1, 10, pLocal5, pLocal4, &tLocal2);
    sub_000000014517B430(&tLocal2);
}
