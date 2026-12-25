// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E5F500;
struct Object_142E5F500_1;
struct Object_142E5F500_2;
struct Object_142E5F500_3;
struct Object_142E5F500_4;
struct Object_142E5F500_5;
struct Object_142E5F500_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142E5F500_4
{
    char _unk0x00[0x10];
};
struct Object_142E5F500_3
{
    char _unk0x00[0x10];
};
struct Object_142E5F500_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_142E5F500_1
{
    char _unk0x00[0x10];
};
struct Object_142E5F500
{
    char _unk0x00[0x10];
};

extern char g_0000000149A67798[];   // 0x0000000149A67798
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DE6170(void*, void*);   // 0x0000000142DE6170
void* sub_0000000142DE9220(void*);   // 0x0000000142DE9220
void* sub_0000000142DE9A90(void*);   // 0x0000000142DE9A90
void* sub_0000000142E68140(void*, void*);   // 0x0000000142E68140
void* sub_0000000142E69730(void*, void*);   // 0x0000000142E69730

// 0x0000000142E5F500
void sub_0000000142E5F500(Object_142E5F500_2* pArg1, void* pArg2)
{
    Object_142E5F500 tLocal1;
    static int s_n149A677B4 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"TBillboardingBatchesManager::_ResetDrawnRendererCacheBatch"));
    Object_142E5F500_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A67798, 1);
    void* pLocal3 = &pArg1->n70;
    Object_142E5F500_3 tLocal4;
    sub_0000000142E68140(pLocal3, &tLocal4);
    Object_142E5F500_4 tLocal5;
    sub_0000000142E69730(pLocal3, &tLocal5);
    for (; sub_0000000142DE6170(&tLocal4, &tLocal5); sub_0000000142DE9A90(&tLocal4))
    {
        Object_142E5F500_5* pLocal6 = (Object_142E5F500_5*)sub_0000000142DE9220(&tLocal4);
        if (pLocal6->p08 == pArg2)
            pLocal6->p08 = nullptr;
    }
    sub_000000014033AAB0(&tLocal2);
}
