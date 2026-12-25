// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DD750;
struct Object_1449DD750_1;
struct Object_1449DD750_1
{
    char _unk0x00[0x38];
};
struct Object_1449DD750
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void sub_00000001449E0220(void*, int, void*);   // 0x00000001449E0220
void* sub_0000000144DDB800(void*);   // 0x0000000144DDB800
void sub_0000000144DDB860(void*);   // 0x0000000144DDB860

// 0x00000001449DD750
void sub_00000001449DD750(Object_1449DD750* pArg1)
{
    Object_1449DD750* pLocal1 = pArg1;
    Object_1449DD750_1 tLocal2;
    void* pLocal3 = sub_0000000144DDB800(&tLocal2);
    int nLocal4 = pArg1->n28;
    sub_00000001449E0220(pLocal1, nLocal4, pLocal3);
    sub_0000000144DDB860(&tLocal2);
}
