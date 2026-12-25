// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311E8E0;
struct Object_14311E8E0_1;
struct Object_14311E8E0_2;
struct Object_14311E8E0_1
{
    void* _unk0x00[2];
};
struct Object_14311E8E0
{
    char _unk0x00[0xC];
};
struct Object_14311E8E0_2
{
    char _unk0x00[0x18];
    Object_14311E8E0 t18;                   // 0x18
};

extern char g_0000000147DB6C00[];   // 0x0000000147DB6C00
extern char g_0000000147DB6C10[];   // 0x0000000147DB6C10
bool sub_000000014110DCA0(void*, void*);   // 0x000000014110DCA0
void* sub_0000000143120040(void*, void*, void*, void*);   // 0x0000000143120040

// 0x000000014311E8E0
void sub_000000014311E8E0(Object_14311E8E0_2* pArg1, Object_14311E8E0* pArg2)
{
    Object_14311E8E0 tLocal1;
    Object_14311E8E0_1 tLocal2;
    tLocal1 = *(Object_14311E8E0*)sub_0000000143120040(&tLocal2, pArg2, g_0000000147DB6C00, g_0000000147DB6C10);
    *pArg2 = tLocal1;
    if (sub_000000014110DCA0(&pArg1->t18, pArg2))
        pArg1->t18 = *pArg2;
}
