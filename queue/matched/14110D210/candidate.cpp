// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D210;
struct Object_14110D210_1;
struct Object_14110D210_2;
struct Object_14110D210_2
{
    char _unk0x00[0x1];
};
struct Object_14110D210_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14110D210
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_14110D210_2 t18;                 // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410F1520(void*);   // 0x00000001410F1520
void* sub_00000001410F15B0(void*);   // 0x00000001410F15B0
void* sub_0000000141107A10(void*, void*);   // 0x0000000141107A10
void* sub_0000000141118D10(void*, int);   // 0x0000000141118D10

// 0x000000014110D210
void* sub_000000014110D210(Object_14110D210* pArg1, Object_14110D210_1* pArg2)
{
    Object_14110D210* pLocal1 = pArg1;
    sub_0000000141118D10(pLocal1, 0);
    void* pLocal2 = sub_0000000140335550((void*)24, &pArg1->n00);
    void* pLocal3 = sub_00000001410F1520(&pArg2->n00);
    sub_0000000141107A10(pLocal2, pLocal3);
    pArg1->t18 = *(Object_14110D210_2*)sub_00000001410F15B0(&pArg2->n18);
    return pArg1;
}
