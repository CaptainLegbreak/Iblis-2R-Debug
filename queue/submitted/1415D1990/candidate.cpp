// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D1990;
struct Object_1415D1990_1;
struct Object_1415D1990_2;
struct Object_1415D1990_2
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_1415D1990_1
{
    void* _unk0x00[2];
};
struct Object_1415D1990
{
    char _unk0x00[0x94];
    unsigned char n94;                      // 0x94
};

void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
void* sub_00000001415D06F0(void*, void*, float);   // 0x00000001415D06F0
float sub_00000001415D09A0(void*, float);   // 0x00000001415D09A0

// 0x00000001415D1990
void* sub_00000001415D1990(Object_1415D1990* pArg1, void** pArg2, void* pArg3)
{
    if (sub_0000000140508E30(&pArg3) > 1.0f)
    {
        void* pLocal1 = sub_0000000140534B10(&pArg3);
        pArg3 = pLocal1;
    }
    void* pLocal2 = &pArg1->n94;
    float fLocal3 = sub_00000001415D09A0(pLocal2, sub_0000000140508E30(&pArg3));
    void* pLocal4 = &pArg1->n94;
    Object_1415D1990_1 tLocal5;
    float fLocal6 = ((Object_1415D1990_2*)sub_00000001415D06F0(pLocal4, &tLocal5, fLocal3))->f04;
    *pArg2 = sub_000000014040E7A0(&pArg3, fLocal6);
    return pArg2;
}
