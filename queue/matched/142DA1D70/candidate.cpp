// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA1D70;
struct Object_142DA1D70_1;
struct Object_142DA1D70_2;
struct PopcornManager;
struct Object_142DA1D70_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA1D70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA1D70
{
    void* _unk0x00[3];
};
struct PopcornManager
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

extern char g_0000000147A86A30[];   // 0x0000000147A86A30
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000142DCC410(void*, void*, unsigned char);   // 0x0000000142DCC410
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
void* sub_0000000142DE8EF0(void*);   // 0x0000000142DE8EF0
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
void* sub_0000000142E68380(void*);   // 0x0000000142E68380
void* sub_0000000142E69C90(void*);   // 0x0000000142E69C90

// 0x0000000142DA1D70
bool DoesHaveShadowCastingVFX(PopcornManager* pArg1, int nArg2)
{
    Object_142DA1D70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A86A30, 1);
    void* pLocal2 = &pArg1->n18;
    void* pLocal3 = sub_0000000142DE8EF0(&((Object_142DA1D70_1*)sub_0000000142DE8F50(sub_0000000142DE7E90(pLocal2, (void*)(long long)nArg2)))->n08);
    Object_142DA1D70_2 tLocal4 = {};
    unsigned char nLocal5 = tLocal4.n00;
    unsigned char nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000142E69C90(pLocal3);
    void* pLocal8 = sub_0000000142E68380(pLocal3);
    bool bLocal9 = sub_0000000142DCC410(pLocal8, pLocal7, nLocal6);
    sub_000000014033AAB0(&tLocal1);
    return bLocal9;
}
