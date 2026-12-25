// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B6E80;
struct Object_1433B6E80
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};

bool sub_000000014378F650(void*);   // 0x000000014378F650
// iblis: differs its result is read at the size this caller uses

// 0x00000001433B6E80
bool sub_00000001433B6E80(Object_1433B6E80* pArg1, void* pArg2)
{
    pArg1->p40 = pArg2;
    return sub_000000014378F650(&pArg1->n48);
}
