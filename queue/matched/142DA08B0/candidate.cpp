// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA08B0;
struct Object_142DA08B0_1;
struct PopcornManager;
struct Object_142DA08B0_1
{
    void* _unk0x00[3];
};
struct Object_142DA08B0
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000147A860A8[];   // 0x0000000147A860A8
extern char g_0000000147A86190[];   // 0x0000000147A86190
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141C9B500(void*, int);   // 0x0000000141C9B500
void* sub_0000000142DB02C0(void*, void*, void*, int, unsigned char);   // 0x0000000142DB02C0
void* sub_0000000142DD4440(void*, void*);   // 0x0000000142DD4440
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA08B0
void PhysicsSceneReady(PopcornManager* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        Object_142DA08B0 tLocal1;
        sub_000000014033A3B0(&tLocal1, g_0000000147A860A8, 1);
        void* pLocal2 = sub_0000000141974FF0();
        void* pLocal3;
        void* pLocal4 = sub_0000000142DD4440(&pLocal3, pArg1);
        void* pLocal5;
        sub_0000000142DB02C0(pLocal2, &pLocal5, pLocal4, 2, 1);
        sub_0000000140356950(&pLocal5);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142DA08B0_1 tLocal6;
    sub_000000014033A3B0(&tLocal6, g_0000000147A86190, 1);
    void* pLocal7 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C9B500(pLocal7, 1);
    sub_000000014033AAB0(&tLocal6);
}
