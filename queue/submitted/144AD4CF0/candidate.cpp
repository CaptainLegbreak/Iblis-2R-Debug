// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AD4CF0;
struct Object_144AD4CF0_1;
struct Object_144AD4CF0_2;
struct Object_144AD4CF0_2
{
    char _unk0x00[0x28];
};
struct Object_144AD4CF0_1
{
    char _unk0x00[0x60];
};
struct Object_144AD4CF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000144AC9A30(void*, void*, void*);   // 0x0000000144AC9A30
void* sub_0000000144ACDF00(void*, void*, void*);   // 0x0000000144ACDF00
float sub_0000000144AD2100(void*);   // 0x0000000144AD2100

// 0x0000000144AD4CF0
void sub_0000000144AD4CF0(Object_144AD4CF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_144AD4CF0_1 tLocal2;
    Object_144AD4CF0_2 tLocal3;
    sub_0000000144ACDF00(pLocal1, &tLocal3, sub_0000000144AC9A30(&tLocal2, pArg2, pArg2));
    sub_0000000144AD2100(&tLocal2);
}
