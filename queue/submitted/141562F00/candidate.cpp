// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141565680;
struct Object_141565680
{
    float operator=(void*);   // 0x0000000141565680
};

extern char g_000000014AADF418[];   // 0x000000014AADF418
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850

// 0x0000000141562F00
float sub_0000000141562F00(void* pArg1, int nArg2, void* pArg3)
{
    if (0)
        sub_000000014041A880(&nArg2);
    if (0)
        sub_000000014093D850(&pArg3);
    return ((Object_141565680*)g_000000014AADF418)->operator=(pArg1);
}
