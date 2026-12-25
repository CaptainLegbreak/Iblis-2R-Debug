// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141108610;
struct Object_141108610_1;
struct Object_141108610_2;
struct Object_141108610_2
{
    char _unk0x00[0x1];
};
struct Object_141108610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_141108610
{
    char _unk0x00[0x18];
    Object_141108610_2 t18;                 // 0x18
};

void* sub_00000001410F1520(void*);   // 0x00000001410F1520
void* sub_00000001410F15B0(void*);   // 0x00000001410F15B0
void* sub_0000000141107A10(void*, void*);   // 0x0000000141107A10

// 0x0000000141108610
void* sub_0000000141108610(Object_141108610* pArg1, Object_141108610_1* pArg2)
{
    Object_141108610* pLocal1 = pArg1;
    sub_0000000141107A10(pLocal1, sub_00000001410F1520(&pArg2->n00));
    pArg1->t18 = *(Object_141108610_2*)sub_00000001410F15B0(&pArg2->n18);
    return pArg1;
}
