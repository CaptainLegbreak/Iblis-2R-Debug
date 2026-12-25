// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415656F0;
struct sub_000000014033A950_Object;
struct Object_1415656F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000143717BD0(void*);   // 0x0000000143717BD0

// 0x00000001415656F0
void* sub_00000001415656F0(Object_1415656F0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n28);
    void* pLocal2 = sub_0000000143717BD0(pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal2;
}
