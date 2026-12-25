// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3BF0;
struct Object_1448C3BF0_1;
struct Object_1448C3BF0_1
{
    char _unk0x00[0x28];
};
struct Object_1448C3BF0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
void sub_00000001448C1CA0(void*, void*, void*);   // 0x00000001448C1CA0
void sub_00000001448C3420(void*);   // 0x00000001448C3420
void* sub_00000001448D6680(void*, unsigned char);   // 0x00000001448D6680

// 0x00000001448C3BF0
void sub_00000001448C3BF0(void* pArg1, void* pArg2)
{
    sub_00000001448C3420(pArg1);
    Object_1448C3BF0 tLocal1 = {};
    Object_1448C3BF0_1 tLocal2;
    sub_00000001448D6680(&tLocal2, tLocal1.n00);
    sub_00000001448C1CA0(pArg1, sub_0000000143C891A0(pArg2), &tLocal2);
    sub_0000000143D6C4C0(&tLocal2);
}
