// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367F7B0)(void*);
struct Object_143682950;
struct Object_143682950
{
    void* p00;                              // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    char _unk0x20[0x30];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

extern Fn_14367F7B0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void sub_000000014367F750(void*, void*);   // 0x000000014367F750
void sub_0000000143682950(Object_143682950*);   // 0x0000000143682950

// 0x000000014367F7B0
void sub_000000014367F7B0(Object_143682950* pArg1)
{
    sub_0000000143682950(pArg1);
    sub_0000000143666AD0(pArg1->p50);
    if (pArg1->n1C & 1)
        sub_0000000143666AD0(pArg1->p58);
    do
    {
        gpfn_00000001418A86E8(pArg1->p60);
        pArg1->p60 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p70);
        pArg1->p70 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p68);
        pArg1->p68 = nullptr;
    } while (0);
    sub_000000014367F750(pArg1, pArg1->p00);
}
