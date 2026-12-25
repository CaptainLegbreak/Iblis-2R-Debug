// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FB3C0;
struct Object_1457FB3C0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    char _unk0x98[0x140];
    void* p1D8;                             // 0x1D8
};

void* sub_0000000143CD3730(void*, void*);   // 0x0000000143CD3730

// 0x00000001457FB3C0
void sub_00000001457FB3C0(Object_1457FB3C0* pArg1, void* pArg2)
{
    pArg1->p1D8 = pArg2;
    pArg1->p90 = *(void**)sub_0000000143CD3730(&pArg1->p90, &pArg2);
}
