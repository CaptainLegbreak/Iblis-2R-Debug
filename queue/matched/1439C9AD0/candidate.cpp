// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C5600_1;
struct Object_1439C5600_2;
struct Object_1439C5600_3;
struct Object_1439C9AD0;
struct Object_1439C9AD0_1;
struct Object_1439C9AD0_2;
struct Object_1439C9AD0_3;
struct Object_1439C9AD0_4;
struct Object_1439C9AD0_5;
struct Object_1439C9AD0_6;
struct Object_1439C9AD0_7;
struct Object_1439C9AD0_8;
struct Object_1439C9AD0_8
{
    void* _unk0x00[2];
};
struct Object_1439C9AD0_7
{
    char _unk0x00[0x10];
};
struct Object_1439C9AD0_6
{
    void* _unk0x00[2];
};
struct Object_1439C9AD0_5
{
    char _unk0x00[0x10];
};
struct Object_1439C9AD0_4
{
    void* _unk0x00[2];
};
struct Object_1439C9AD0_3
{
    char _unk0x00[0x10];
};
struct Object_1439C9AD0_2
{
    void* _unk0x00[8];
};
struct Object_1439C9AD0_1
{
    void* _unk0x00[8];
};
struct Object_1439C9AD0
{
    char _unk0x00[0x128];
    float f128;                             // 0x128
    float f12C;                             // 0x12C
};
struct Object_1439C5600_2
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_1439C5600_1
{
    char _unk0x00[0x10];
};
struct Object_1439C5600_3
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

extern char g_000000014B0E78BC[];   // 0x000000014B0E78BC
extern char g_000000014B0E78FC[];   // 0x000000014B0E78FC
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_00000001439C5600(Object_1439C5600_2*, Object_1439C5600_1*, Object_1439C5600_3*);   // 0x00000001439C5600
void sub_00000001439C5C60(void*, void*, void*);   // 0x00000001439C5C60
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0
void* sub_00000001439C63C0(void*, void*);   // 0x00000001439C63C0
void sub_00000001439C6640(void*, void*, unsigned char);   // 0x00000001439C6640
void* sub_00000001439D3C90(void*);   // 0x00000001439D3C90
void* sub_00000001439D3CC0(void*, void*, void*);   // 0x00000001439D3CC0
float sub_00000001439D3D20(void*, float);   // 0x00000001439D3D20

// 0x00000001439C9AD0
void sub_00000001439C9AD0(Object_1439C5600_3* pArg1, Object_1439C9AD0_7* pArg2, void* pArg3, void* pArg4)
{
    Object_1439C9AD0* pLocal1 = (Object_1439C9AD0*)sub_000000014298EB80();
    Object_1439C9AD0_1 tLocal2;
    sub_00000001439D3C90(&tLocal2);
    Object_1439C9AD0_2 tLocal3;
    sub_00000001439C6640(&tLocal2, sub_00000001439D3CC0(g_000000014B0E78BC, &tLocal3, g_000000014B0E78FC), 0);
    float fLocal4 = (pLocal1->f128 - *(float*)&pArg3) / *(float*)&pArg4 * 2.0f - 1.0f;
    float fLocal5 = (1.0f - (pLocal1->f12C - *(float*)((char*)&pArg3 + 4)) / *(float*)((char*)&pArg4 + 4)) * 2.0f - 1.0f;
    Object_1439C9AD0_3 tLocal6;
    Object_1439C9AD0_4 tLocal7;
    tLocal6 = *(Object_1439C9AD0_3*)sub_00000001439C62B0(&tLocal7, fLocal4, fLocal5, 0.0f, 1.0f);
    sub_00000001439C5C60(pArg1, &tLocal6, &tLocal2);
    sub_00000001439D3D20(pArg1, 1.0f / pArg1->f0C);
    Object_1439C9AD0_5 tLocal8;
    Object_1439C9AD0_6 tLocal9;
    tLocal8 = *(Object_1439C9AD0_5*)sub_00000001439C62B0(&tLocal9, fLocal4, fLocal5, 1.0f, 1.0f);
    Object_1439C5600_2 tLocal10;
    sub_00000001439C5C60(&tLocal10, &tLocal8, &tLocal2);
    sub_00000001439D3D20(&tLocal10, 1.0f / tLocal10.f0C);
    Object_1439C5600_1 tLocal11;
    Object_1439C9AD0_7 tLocal12;
    Object_1439C9AD0_8 tLocal13;
    tLocal12 = *(Object_1439C9AD0_7*)sub_00000001439C63C0(&tLocal13, sub_00000001439C5600(&tLocal10, &tLocal11, pArg1));
    *pArg2 = tLocal12;
}
