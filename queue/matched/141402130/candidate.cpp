// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141402130;
struct Object_141402130_1;
struct Object_141402130_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141402130
{
    char _unk0x00[0x60];
};

void* sub_0000000141265460(void*);   // 0x0000000141265460
void* sub_00000001412BED30(void*, void*);   // 0x00000001412BED30
float sub_00000001412CDFA0(void*);   // 0x00000001412CDFA0
void* sub_00000001412D0B40(void*, void*);   // 0x00000001412D0B40
void* sub_000000014137B980(void*, void*);   // 0x000000014137B980
void* sub_00000001413D16C0(void*);   // 0x00000001413D16C0
void sub_00000001413EF0D0(void*);   // 0x00000001413EF0D0

// 0x0000000141402130
void sub_0000000141402130(Object_141402130_1* pArg1, void* pArg2)
{
    Object_141402130 tLocal1;
    sub_00000001412BED30(&tLocal1, sub_0000000141265460(sub_00000001413D16C0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265460(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D0B40(sub_000000014137B980(pLocal3, pArg2), pLocal2);
    sub_00000001413EF0D0(&pArg1->n48);
    sub_00000001412CDFA0(&tLocal1);
}
