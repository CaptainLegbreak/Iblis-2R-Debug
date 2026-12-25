// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8DC40;
struct Object_143C8DC40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000143DA6690(void*, void*);   // 0x0000000143DA6690

// 0x0000000143C8DC40
void sub_0000000143C8DC40(Object_143C8DC40* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    sub_0000000143DA6690(pLocal1, pArg2);
}
