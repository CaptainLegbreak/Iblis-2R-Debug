// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452FFDA0;
struct Object_1452FFDA0_1;
struct Object_1452FFDA0_1
{
    char _unk0x00[0x28];
};
struct Object_1452FFDA0
{
    void* _unk0x00[7];
};

void* sub_00000001452FF5A0(void*, void*);   // 0x00000001452FF5A0
void* sub_0000000145302BC0(void*);   // 0x0000000145302BC0
void* sub_0000000145303670(void*, void*);   // 0x0000000145303670
void sub_0000000145304A00(void*);   // 0x0000000145304A00
void sub_0000000145308AD0(void*, void*);   // 0x0000000145308AD0

// 0x00000001452FFDA0
void* sub_00000001452FFDA0(void* pArg1, void* pArg2)
{
    Object_1452FFDA0 tLocal1;
    Object_1452FFDA0* pLocal2 = &tLocal1;
    Object_1452FFDA0_1 tLocal3;
    void* pLocal4 = sub_00000001452FF5A0(&tLocal3, sub_0000000145303670(pLocal2, sub_0000000145302BC0(pArg2)));
    sub_0000000145308AD0(pLocal4, pArg1);
    sub_0000000145304A00(&tLocal3);
    return pArg1;
}
