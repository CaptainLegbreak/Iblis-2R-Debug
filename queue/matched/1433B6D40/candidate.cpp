// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B6D40;
struct Object_1433B6D40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_00000001433B6E70(void*);   // 0x00000001433B6E70

// 0x00000001433B6D40
void sub_00000001433B6D40(Object_1433B6D40* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (0)
        sub_00000001433B6E70(&nArg3);
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg4;
}
