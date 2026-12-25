// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311E820;
struct Object_14311E820_1;
struct Object_14311E820_2;
struct Object_14311E820_1
{
    void* _unk0x00[2];
};
struct Object_14311E820
{
    char _unk0x00[0xC];
};
struct Object_14311E820_2
{
    char _unk0x00[0x68];
    Object_14311E820 t68;                   // 0x68
    char _unk0x74[0x24];
    unsigned char n98;                      // 0x98
};

extern char g_0000000147DB6BE0[];   // 0x0000000147DB6BE0
extern char g_0000000147DB6BF0[];   // 0x0000000147DB6BF0
bool sub_000000014311FE60(void*, void*);   // 0x000000014311FE60
void* sub_00000001431201A0(void*, void*, void*, void*);   // 0x00000001431201A0

// 0x000000014311E820
void sub_000000014311E820(Object_14311E820_2* pArg1, Object_14311E820* pArg2)
{
    Object_14311E820 tLocal1;
    Object_14311E820_1 tLocal2;
    tLocal1 = *(Object_14311E820*)sub_00000001431201A0(&tLocal2, pArg2, g_0000000147DB6BE0, g_0000000147DB6BF0);
    *pArg2 = tLocal1;
    if (sub_000000014311FE60(&pArg1->t68, pArg2))
    {
        pArg1->t68 = *pArg2;
        pArg1->n98 = 1;
    }
}
