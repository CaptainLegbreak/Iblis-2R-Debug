// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9260;
struct Object_1436A9260
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

// 0x00000001436A9260
void sub_00000001436A9260(void* pArg1, Object_1436A9260* pArg2)
{
    pArg2->p00 = pArg1;
    pArg2->n08 = 0;
    pArg2->p10 = nullptr;
}
