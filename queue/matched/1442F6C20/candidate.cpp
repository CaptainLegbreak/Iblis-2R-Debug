// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F6C20;
struct Object_1442F6C20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_00000001442F7920(void*, int, void*, void*, void*, int);   // 0x00000001442F7920

// 0x00000001442F6C20
void sub_00000001442F6C20(long long nArg1, long long nArg2, long long nArg3, int nArg4, int nArg5, Object_1442F6C20* pArg6)
{
    sub_00000001442F7920((void*)(nArg1 + (long long)(nArg4 << 2)), nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    sub_00000001442F7920((void*)(nArg1 + (long long)(nArg4 << 3)), nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    sub_00000001442F7920((void*)(nArg1 + (long long)(nArg4 * 12)), nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    if (nArg2 != 0)
        sub_00000001442F7920((void*)(nArg2 + (long long)(nArg5 << 2)), nArg5, pArg6->p08, pArg6->p10, pArg6->p18, 1);
    if (nArg3 != 0)
        sub_00000001442F7920((void*)(nArg3 + (long long)(nArg5 << 2)), nArg5, pArg6->p08, pArg6->p10, pArg6->p18, 1);
}
