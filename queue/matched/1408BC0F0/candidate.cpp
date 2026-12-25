// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BC0F0;
struct Object_1408BC0F0_1;
struct Object_1408BC0F0_1
{
    void* _unk0x00[2];
};
struct Object_1408BC0F0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x5F8];
    unsigned char n630;                     // 0x630
};

extern char g_0000000145CA8CFC[];   // 0x0000000145CA8CFC
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_000000014088F0B0(void*, void*);   // 0x000000014088F0B0
void* sub_00000001408C1BD0(void*);   // 0x00000001408C1BD0

// 0x00000001408BC0F0
void* sub_00000001408BC0F0(Object_1408BC0F0* pArg1, void* pArg2)
{
    if (pArg1->n630 == 1 && sub_00000001408C1BD0(pArg1->p30))
    {
        Object_1408BC0F0_1 tLocal1;
        sub_00000001403353E0(pArg2, (void const*)g_0000000145CA8CFC, (unsigned long long)sub_0000000140335370(&tLocal1));
        return pArg2;
    }
    sub_000000014088F0B0(pArg1, pArg2);
    return pArg2;
}
