// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC85C0;
struct Object_143EC85C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0

// 0x0000000143EC85C0
bool sub_0000000143EC85C0(Object_143EC85C0* pArg1)
{
    return pArg1->n10 && sub_00000001406D0AB0(&pArg1->n00, nullptr);
}
