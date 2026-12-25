// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B65D0;
struct Object_1419B65D0_1;
struct Object_1419B65D0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1419B65D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_00000001419BC6E0(void*, void*);   // 0x00000001419BC6E0

// 0x00000001419B65D0
bool sub_00000001419B65D0(Object_1419B65D0* pArg1, Object_1419B65D0_1* pArg2)
{
    sub_00000001419BC6E0(pArg1, pArg2);
    return pArg1->p10 < pArg2->p10 || pArg1->p10 == pArg2->p10 && pArg1->p18 < pArg2->p18;
}
