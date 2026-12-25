// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E80750;
struct Object_142E80750_1;
struct Object_142E80750_2;
struct Object_142E80750_3;
struct Object_142E80750_4;
struct Object_142E80750_5;
struct Object_142E80750_5
{
    void* _unk0x00[3];
};
struct Object_142E80750_4
{
    void* _unk0x00[2];
};
struct Object_142E80750_3
{
    void* _unk0x00[2];
};
struct Object_142E80750_2
{
    void* _unk0x00[2];
};
struct Object_142E80750_1
{
    Object_142E80750* p00;                  // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_142E80750
{
    char _unk0x00[0x3A8];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142E80750
void* sub_0000000142E80750(Object_142E80750_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142E80750* pLocal1 = &pArg1->p00[(unsigned long long)pArg1->n08];
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
    Object_142E80750* pLocal2 = &pArg1->p00[(unsigned long long)pArg1->n0C];
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    void* pLocal3 = *(void**)sub_0000000142CC6010(&pArg1->p00[(unsigned long long)pArg1->n0C]);
    if (pArg1->n10)
    {
        Object_142E80750_2 tLocal4;
        void* pLocal5 = sub_0000000142E81080(pArg3, &tLocal4, pLocal3);
        Object_142E80750_3 tLocal6;
        return sub_0000000142E81520(pLocal5, &tLocal6);
    }
    Object_142E80750_4 tLocal7;
    void* pLocal8 = sub_0000000141023EC0(pArg3, &tLocal7, pLocal3);
    Object_142E80750_5 tLocal9;
    return sub_0000000141025160(pLocal8, &tLocal9);
}
