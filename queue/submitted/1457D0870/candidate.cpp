// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D0870;
struct Object_1457D0870_1;
struct Object_1457D0870_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457D0870
{
    void* _unk0x00[4];
};

void* sub_0000000145783EA0(void*);   // 0x0000000145783EA0
void sub_0000000145785B10(void*);   // 0x0000000145785B10
void* sub_00000001457CED70(void*, void*);   // 0x00000001457CED70
void* sub_00000001457D14C0(void*, void*);   // 0x00000001457D14C0

// 0x00000001457D0870
void* sub_00000001457D0870(Object_1457D0870_1* pArg1, void* pArg2)
{
    Object_1457D0870 tLocal1;
    sub_0000000145783EA0(&tLocal1);
    sub_00000001457D14C0(&tLocal1, &pArg1->n08);
    sub_00000001457CED70(pArg2, &tLocal1);
    sub_0000000145785B10(&tLocal1);
    return pArg2;
}
