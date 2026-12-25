// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA9A80;
struct Object_143DA9A80
{
    char _unk0x00[0x50CBFC];
    unsigned char n50CBFC;                  // 0x50CBFC
};

bool sub_0000000142EB93D0(void*, int);   // 0x0000000142EB93D0

// 0x0000000143DA9A80
bool sub_0000000143DA9A80(Object_143DA9A80* pArg1)
{
    void* pLocal1 = &pArg1->n50CBFC;
    return sub_0000000142EB93D0(pLocal1, 5);
}
