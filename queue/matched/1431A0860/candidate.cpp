// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A0860;
struct Object_1431A0860
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x00000001431A0860
void* sub_00000001431A0860(Object_1431A0860* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 1;
    return pArg1;
}
