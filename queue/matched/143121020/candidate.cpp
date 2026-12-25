// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143121020;
struct Object_143121020
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000143121650(void*, void*);   // 0x0000000143121650

// 0x0000000143121020
void sub_0000000143121020(Object_143121020* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p08 = pArg3;
    sub_0000000143121650(pArg1, pArg2);
}
