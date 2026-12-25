// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0850;
struct sub_000000014033A950_Object;
struct Object_142DA0850
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
int sub_0000000142E69FB0(void*, void*);   // 0x0000000142E69FB0

// 0x0000000142DA0850
void sub_0000000142DA0850(Object_142DA0850* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->n98;
    sub_0000000142E69FB0(pLocal2, &nArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
