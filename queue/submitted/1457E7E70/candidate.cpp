// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E7E70;
struct sub_000000014033A950_Object;
struct Object_1457E7E70
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                      // 0x58
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494ABD1E[];   // 0x00000001494ABD1E
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001457E8EF0(void*, void*, void*);   // 0x00000001457E8EF0

// 0x00000001457E7E70
void* sub_00000001457E7E70(Object_1457E7E70* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n58);
    if (!*(volatile bool*)&pArg1->n2C)
    {
        unsigned char nLocal2;
        sub_00000001403353E0(pArg2, (void const*)g_00000001494ABD1E, (unsigned long long)sub_0000000140335370(&nLocal2));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"Caption", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001457E8EF0(pArg1, pArg2, &tLocal3);
    FreeBuffer(tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
