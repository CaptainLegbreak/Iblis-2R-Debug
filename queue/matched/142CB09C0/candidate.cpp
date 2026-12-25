// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB09C0;
struct Object_142CB09C0_1;
struct Object_142CB09C0_2;
struct Object_142CB09C0_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CB09C0_2
{
    char _unk0x00[0x8F10];
    Object_142CB09C0_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x8608];
    unsigned char n11A00;                   // 0x11A00
};
struct Object_142CB09C0
{
    void* _unk0x00[2];
};

extern char g_00000001479BEF90[];   // 0x00000001479BEF90
extern char g_00000001479BEFA8[];   // 0x00000001479BEFA8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142CA5AF0(void*, void*);   // 0x0000000142CA5AF0
void sub_0000000142D553A0(void*, void*, void*);   // 0x0000000142D553A0
void sub_00000001430ADE10(void*);   // 0x00000001430ADE10
void* sub_00000001430ADE80(void*, void*);   // 0x00000001430ADE80

// 0x0000000142CB09C0
void sub_0000000142CB09C0(Object_142CB09C0_2** pArg1, void* pArg2)
{
    Object_142CB09C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BEFA8, 1);
    Object_142CB09C0_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    void* pLocal3 = &(*pArg1)->n11A00;
    sub_0000000142D553A0(pLocal2, sub_0000000142CA5AF0(pLocal3, nullptr), pArg2);
    sub_00000001430ADE10(sub_00000001430ADE80(pArg2, g_00000001479BEF90));
    sub_000000014033AAB0(&tLocal1);
}
