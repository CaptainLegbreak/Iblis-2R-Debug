// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140335F60;
struct Object_140335F60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};

// 0x0000000140335F60
void sub_0000000140335F60(Object_140335F60* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n10 &= 0x7FFFFFFFFFFFFFFF;
}
