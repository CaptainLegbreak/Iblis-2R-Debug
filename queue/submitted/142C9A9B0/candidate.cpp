// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9A9B0;
struct Object_142C9A9B0_1;
struct Object_142C9A9B0_2;
struct Object_142C9A9B0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142C9A9B0_1
{
    char _unk0x00[0x8];
};
struct Object_142C9A9B0
{
    char _unk0x00[0x28];
    Object_142C9A9B0_1 t28;                 // 0x28
    char _unk0x30[0xB0];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0xB8];
    Object_142C9A9B0 atB8[1];               // 0xB8
    char _unk0x198[0x1A8];
    unsigned int nIndex;                    // 0x340
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142C9A9B0
void sub_0000000142C9A9B0(Object_142C9A9B0_2* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    Object_142C9A9B0* pLocal3 = &pLocal2->atB8[(unsigned long long)pLocal2->nIndex];
    void* pLocal4;
    pLocal3->t28 = *(Object_142C9A9B0_1*)sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->n00);
}
