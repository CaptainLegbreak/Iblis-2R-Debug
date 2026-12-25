// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2520;
struct Object_142EC0070;
struct Object_14316F5F0;
struct Object_14316F5F0_1;
struct Object_14316F5F0_2;
struct sub_0000000142E707A0_Record;
struct Object_14316F5F0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
};
struct Object_14316F5F0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14316F5F0
{
    void* _unk0x00[3];
};

extern char g_0000000147F18508[];   // 0x0000000147F18508
extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0070(Object_142EC0070*, void*);   // 0x0000000142EC0070
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0

// 0x000000014316F5F0
void sub_000000014316F5F0(Object_14316F5F0_2* pArg1)
{
    Object_14316F5F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147F18508, 1);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    Object_14316F5F0_1** pLocal3 = (Object_14316F5F0_1**)(&pLocal2);
    void* pLocal4 = &(*pLocal3)->n348;
    sub_0000000142EC01D0(pLocal4, pArg1->p38);
    void* pLocal5 = &(*pLocal3)->n348;
    sub_0000000142EC00B0(pLocal5, pArg1->p08);
    void* pLocal6 = &(*pLocal3)->n348;
    sub_0000000142EC00B0(pLocal6, pArg1->p10);
    void* pLocal7 = &(*pLocal3)->n348;
    sub_0000000142EC00B0(pLocal7, pArg1->p18);
    if (g_000000014B078800)
    {
        Object_142EC0070* pLocal8 = (Object_142EC0070*)(&(*pLocal3)->n348);
        sub_0000000142EC0070(pLocal8, g_000000014B078800);
        g_000000014B078800 = nullptr;
    }
    sub_000000014033AAB0(&tLocal1);
}
