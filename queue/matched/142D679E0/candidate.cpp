// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D679E0;
struct Object_142D679E0_1;
struct Object_142D679E0_2;
struct Object_142D679E0_3;
struct Object_142D679E0_4;
struct Object_142D679E0_4
{
    void* _unk0x00[4];
};
struct Object_142D679E0_3
{
    void* _unk0x00[2];
};
struct Object_142D679E0_2
{
    void* _unk0x00[2];
};
struct Object_142D679E0_1
{
    void* _unk0x00[2];
};
struct Object_142D679E0
{
    void* _unk0x00[2];
};

void* sub_0000000142D5C0C0(void*);   // 0x0000000142D5C0C0
void* sub_0000000142D67800(void*, void*, void*, void*, void*, void*);   // 0x0000000142D67800

// 0x0000000142D679E0
void* sub_0000000142D679E0(void* pArg1)
{
    Object_142D679E0 tLocal1 = {};
    Object_142D679E0_1 tLocal2 = {};
    Object_142D679E0_2 tLocal3 = {};
    Object_142D679E0_3 tLocal4 = {};
    Object_142D679E0 tLocal5;
    tLocal5 = tLocal1;
    Object_142D679E0_1 tLocal6;
    tLocal6 = tLocal2;
    Object_142D679E0_2 tLocal7;
    tLocal7 = tLocal3;
    Object_142D679E0_3 tLocal8;
    tLocal8 = tLocal4;
    Object_142D679E0_4 tLocal9;
    sub_0000000142D5C0C0(&tLocal9);
    Object_142D679E0_3 tLocal10;
    tLocal10 = tLocal8;
    Object_142D679E0_2 tLocal11;
    tLocal11 = tLocal7;
    Object_142D679E0_1 tLocal12;
    tLocal12 = tLocal6;
    Object_142D679E0 tLocal13;
    tLocal13 = tLocal5;
    sub_0000000142D67800(pArg1, &tLocal13, &tLocal12, &tLocal11, &tLocal10, &tLocal9);
    return pArg1;
}
