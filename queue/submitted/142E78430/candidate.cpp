// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E782B0_Arg2;
struct Object_142E78430;
struct Object_142E782B0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142E78430
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_000000014B022698[];   // 0x000000014B022698
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void sub_0000000142E782B0(void*, Object_142E782B0_Arg2, int);   // 0x0000000142E782B0
void* sub_0000000142E7FE50(void*, void*);   // 0x0000000142E7FE50
void sub_0000000142E83E50(void*);   // 0x0000000142E83E50
bool sub_0000000142E84160(void*);   // 0x0000000142E84160
int sub_0000000142E84510(void*, void*);   // 0x0000000142E84510

// 0x0000000142E78430
void sub_0000000142E78430(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000141094AE0(pArg1);
    Object_142E78430* pLocal2 = (Object_142E78430*)sub_0000000142E7FE50(g_000000014B022698, &nLocal1);
    sub_0000000142E782B0(pLocal2, *(Object_142E782B0_Arg2*)pArg1, -nArg2);
    if (pLocal2->n08 == 0)
    {
        int nLocal3 = sub_0000000141094AE0(pArg1);
        sub_0000000142E84510(g_000000014B022698, &nLocal3);
    }
    if (sub_0000000142E84160(g_000000014B022698))
        sub_0000000142E83E50(g_000000014B022698);
}
