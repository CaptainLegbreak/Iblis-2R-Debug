// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0EBF0;
struct Object_141A0EBF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses

// 0x0000000141A0EBF0
bool sub_0000000141A0EBF0(Object_141A0EBF0* pArg1)
{
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n00 = 0;
    return sub_000000014378F650(&pArg1->n08);
}
