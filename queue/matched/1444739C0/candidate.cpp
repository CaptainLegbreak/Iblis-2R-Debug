// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1444739C0)(void*, void*);
struct Object_1444739C0;
struct Object_1444739C0_1;
struct Object_1444739C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1444739C0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern Fn_1444739C0 g_000000014B8A0EB0;   // 0x000000014B8A0EB0

// 0x00000001444739C0
void* sub_00000001444739C0(Object_1444739C0* pArg1, Object_1444739C0_1* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n364 << 3 != pArg2->n00 || pArg1->n35C << 3 != pArg2->n04)
    {
        g_000000014B8A0EB0(pArg2, pArg4);
        g_000000014B8A0EB0(pArg4, pArg3);
        return pArg3;
    }
    else
        return pArg2;
}
