// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BF840;
struct Object_1430BF840
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void sub_0000000142EC05D0(void*, void*);   // 0x0000000142EC05D0

// 0x00000001430BF840
void sub_00000001430BF840(Object_1430BF840* pArg1, void* pArg2)
{
    if (pArg1->p00)
        sub_0000000142EC01D0(pArg2, pArg1->p00);
    if (pArg1->p08)
        sub_0000000142EC05D0(pArg2, pArg1->p08);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
