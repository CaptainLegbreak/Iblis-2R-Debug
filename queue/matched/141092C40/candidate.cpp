// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141092C40;
struct Object_141092C40_1;
struct Object_141092C40_2;
struct Object_141092C40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141092C40_1
{
    char _unk0x00[0x8];
};
struct Object_141092C40
{
    char _unk0x00[0x60];
    Object_141092C40_1 t60;                 // 0x60
    char _unk0x68[0x78];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0xB8];
    Object_141092C40 atB8[1];               // 0xB8
    char _unk0x198[0x1A8];
    unsigned int nIndex;                    // 0x340
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000141092C40
void sub_0000000141092C40(Object_141092C40_2* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    Object_141092C40* pLocal3 = &pLocal2->atB8[(unsigned long long)pLocal2->nIndex];
    void* pLocal4;
    pLocal3->t60 = *(Object_141092C40_1*)sub_00000001404ED0E0(&pLocal4, &pLocal1, &pArg1->n00);
}
