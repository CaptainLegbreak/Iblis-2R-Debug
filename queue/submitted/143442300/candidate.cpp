// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143442300;
struct Object_143442300
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    void* p48;                              // 0x48
};

// 0x0000000143442300
bool sub_0000000143442300(Object_143442300* pArg1)
{
    return !pArg1->p20 && !pArg1->p48 ? false : true;
}
