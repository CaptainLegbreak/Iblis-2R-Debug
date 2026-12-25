// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140602260;
struct Object_140602260_1;
struct Object_140602260_2;
struct Object_140602260_2
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_140602260_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140602260
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x8];
};

void* sub_0000000140427470(void*, void*);   // 0x0000000140427470
void sub_0000000140605FC0(void*, int, int, void*);   // 0x0000000140605FC0
float sub_00000001406C07C0(float, float);   // 0x00000001406C07C0
void* sub_000000014155CF70();   // 0x000000014155CF70

// 0x0000000140602260
int sub_0000000140602260(void* pArg1)
{
    Object_140602260 tLocal1;
    sub_0000000140605FC0(pArg1, 0, 0, &tLocal1);
    void* pLocal2 = &((Object_140602260_1*)sub_000000014155CF70())->n40;
    float fLocal3 = ((Object_140602260_2*)sub_0000000140427470(pLocal2, (void*)1))->f04;
    float fLocal4 = fLocal3 * fLocal3;
    float fLocal5 = sub_00000001406C07C0(tLocal1.f00, tLocal1.f04);
    return fLocal4 >= fLocal5 ? 1 : 0;
}
