// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431513F0;
struct Object_1431513F0_1;
struct Object_1431513F0_2;
struct Object_1431513F0_2
{
    char _unk0x00[0x80];
};
struct Object_1431513F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_1431513F0_2 t10;                 // 0x10
    unsigned char n90;                      // 0x90
};
struct Object_1431513F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_1431513F0_2 t10;                 // 0x10
    unsigned char n90;                      // 0x90
};

void sub_000000014067F890(void*, void*, void*, void*, void*);   // 0x000000014067F890
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
void* sub_00000001430C3750(void*, void*);   // 0x00000001430C3750

// 0x00000001431513F0
void* sub_00000001431513F0(Object_1431513F0* pArg1, Object_1431513F0_1* pArg2)
{
    Object_1431513F0* pLocal1 = pArg1;
    sub_00000001412AEB50(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_00000001412AEB50(pLocal2, &pArg2->n08);
    pArg1->t10 = pArg2->t10;
    sub_000000014067F890(&pArg1->n90, &pArg2->n90, (void*)416, (void*)6, (void*)sub_00000001430C3750);
    return pArg1;
}
