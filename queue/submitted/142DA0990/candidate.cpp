// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0990;
struct PopcornManager;
struct Object_142DA0990
{
    void* _unk0x00[3];
};
struct PopcornManager
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000147A86278[];   // 0x0000000147A86278
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141C9B500(void*, int);   // 0x0000000141C9B500
void* sub_0000000142DB0500(void*, void*, void*, int, unsigned char);   // 0x0000000142DB0500
void* sub_0000000142DD44B0(void*, void*);   // 0x0000000142DD44B0
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA0990
void XFormsReady(PopcornManager* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        void* pLocal1 = sub_0000000141974FF0();
        void* pLocal2;
        void* pLocal3 = sub_0000000142DD44B0(&pLocal2, pArg1);
        void* pLocal4;
        sub_0000000142DB0500(pLocal1, &pLocal4, pLocal3, 2, 1);
        sub_0000000140356950(&pLocal4);
        return;
    }
    Object_142DA0990 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147A86278, 1);
    void* pLocal6 = sub_0000000142DE8E90(&pArg1->n08);
    sub_0000000141C9B500(pLocal6, 16);
    sub_000000014033AAB0(&tLocal5);
}
