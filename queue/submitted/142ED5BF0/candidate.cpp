// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142ED5BF0;
struct Object_142ED5BF0
{
    char _unk0x00[0x110];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149D2C378[];   // 0x0000000149D2C378
extern char g_0000000149D2C3A8[];   // 0x0000000149D2C3A8
extern float g_000000014B022C98;   // 0x000000014B022C98
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
void sub_00000001419692F0(void*, void*);   // 0x00000001419692F0
bool sub_00000001419A95B0(void*, int);   // 0x00000001419A95B0
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860

// 0x0000000142ED5BF0
void sub_0000000142ED5BF0(void* pArg1, float fArg2, float fArg3)
{
    if (fArg3 > fArg2 - g_000000014B022C98)
        return;
    sub_0000000140BA4D10(g_0000000149D2C378, 1);
    Object_142ED5BF0 tLocal1;
    sub_00000001419A95B0(&tLocal1, 260);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    sub_000000014033D8E0(&tLocal2, (void*)"QA_VFX_");
    void* pLocal3;
    void* pLocal4 = sub_00000001403EF270(&pLocal3);
    Buffer tLocal5;
    void* pLocal6;
    void* pLocal7;
    sub_00000001403C2910(&tLocal2, sub_000000014376F860(&tLocal5, sub_0000000140347B40(sub_0000000140381240(&pLocal6, sub_00000001403EFA10(pLocal4, &pLocal7)))));
    FreeBuffer(tLocal5);
    sub_000000014033D8E0(&tLocal2, (void*)".jpg");
    sub_00000001403EA9E0(&tLocal1, sub_000000014033DC20(&tLocal2));
    sub_00000001413A2B70(g_0000000149D2C3A8, &tLocal1);
    sub_00000001419692F0(pArg1, &tLocal1);
    g_000000014B022C98 = fArg2;
    FreeBuffer(tLocal2);
}
