// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143155FA0;
struct Object_143155FA0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

bool sub_0000000142EB93D0(void*, int);   // 0x0000000142EB93D0

// 0x0000000143155FA0
bool sub_0000000143155FA0(Object_143155FA0* pArg1)
{
    void* pLocal1 = &pArg1->n88;
    return sub_0000000142EB93D0(pLocal1, 5);
}
