// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FBF9C0;
struct Object_143FBF9C0_1;
struct Object_143FBF9C0_2;
struct Object_143FBF9C0_3;
struct Object_143FBF9C0_3
{
    void* _unk0x00[2];
};
struct Object_143FBF9C0_2
{
    char _unk0x00[0x10];
};
struct Object_143FBF9C0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143FBF9C0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    Object_143FBF9C0_1 t14;                 // 0x14
    char _unk0x24[0x88];
    Object_143FBF9C0_2 tAC;                 // 0xAC
};
#pragma pack(pop)

extern Object_143FBF9C0_1 g_000000014ABD0238;   // 0x000000014ABD0238
extern Object_143FBF9C0_1 g_000000014ABD0248;   // 0x000000014ABD0248
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int sub_0000000140406E30(void*);   // 0x0000000140406E30
void* sub_00000001416D5F80(void*, int, int);   // 0x00000001416D5F80

// 0x0000000143FBF9C0
void sub_0000000143FBF9C0(void* pArg1, Object_143FBF9C0* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014039C750(pArg2->n10, 4);
    switch (nArg3)
    {
    case 1:
        pArg2->t14 = g_000000014ABD0248;
        return;
    }
    pArg2->t14 = g_000000014ABD0238;
    Object_143FBF9C0_2 tLocal2;
    Object_143FBF9C0_3 tLocal3;
    tLocal2 = *(Object_143FBF9C0_2*)sub_00000001416D5F80(&tLocal3, sub_0000000140406E30(pLocal1), 5);
    pArg2->tAC = tLocal2;
}
