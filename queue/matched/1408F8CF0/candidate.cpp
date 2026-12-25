// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F8CF0;
struct Object_1408F8CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x00000001408F8CF0
void sub_00000001408F8CF0(Object_1408F8CF0* pArg1)
{
    if (pArg1)
    {
        pArg1->n00 = 1;
        pArg1->p08 = (void*)-1;
        pArg1->n10 = 0;
    }
}
