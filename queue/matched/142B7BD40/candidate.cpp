// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B7BD40;
struct Object_142B7BD40_1;
struct Object_142B7BD40_2;
struct Renderer;
struct Object_142B7BD40_2
{
    char _unk0x00[0x18];
};
struct Object_142B7BD40_1
{
    char _unk0x00[0x10];
};
struct Object_142B7BD40
{
    char _unk0x00[0x10];
};
struct Renderer
{
    char _unk0x00[0x1383F8];
    unsigned char n1383F8;                  // 0x1383F8
};

extern char g_00000001479BE708[];   // 0x00000001479BE708
extern char g_00000001479BE730[];   // 0x00000001479BE730
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142BD3450(void*, void*, void*);   // 0x0000000142BD3450
bool sub_0000000142CEBC40(void*);   // 0x0000000142CEBC40

// 0x0000000142B7BD40
void PostUpdate(Renderer* pArg1)
{
    Object_142B7BD40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE708, 1);
    if (!sub_0000000142CEBC40(&pArg1->n1383F8))
    {
        Object_142B7BD40_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_00000001479BE730, 1);
        void* pLocal3 = sub_00000001416F7360(sub_00000001416F7130());
        Object_142B7BD40_2 tLocal4;
        sub_0000000142BD3450(&tLocal4, pLocal3, &pArg1->n1383F8);
        sub_000000014033AAB0(&tLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
