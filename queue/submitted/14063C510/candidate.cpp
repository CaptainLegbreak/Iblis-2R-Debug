// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14063C510)(int, void*);
struct Object_14063C510;
struct Object_14063C510_1;
struct Object_14063C510_2;
struct Object_14063C510_2
{
    char _unk0x00[0x8];
    Fn_14063C510 p08;                       // 0x08
};
struct Object_14063C510_1
{
    void* _unk0x00[3];
};
struct Object_14063C510
{
    void* _unk0x00[3];
};

extern char g_0000000149E88830[];   // 0x0000000149E88830
bool sub_000000014063DD40(void*, void*);   // 0x000000014063DD40
void* sub_000000014063E0D0(void*);   // 0x000000014063E0D0
void* sub_000000014063F3E0(void*, void*);   // 0x000000014063F3E0
void* sub_000000014063F790(void*, void*, void*);   // 0x000000014063F790

// 0x000000014063C510
unsigned char sub_000000014063C510(int nArg1, void* pArg2)
{
    Object_14063C510 tLocal1;
    sub_000000014063F790(g_0000000149E88830, &tLocal1, &nArg1);
    Object_14063C510_1 tLocal2;
    if (sub_000000014063DD40(&tLocal1, sub_000000014063F3E0(g_0000000149E88830, &tLocal2)))
        return 0;
    Fn_14063C510 pLocal3 = ((Object_14063C510_2*)sub_000000014063E0D0(&tLocal1))->p08;
    int nLocal4 = nArg1;
    return pLocal3(nLocal4, pArg2);
}
