// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E26AF0;
struct Object_144E26AF0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000144B84290(void*, int);   // 0x0000000144B84290

// 0x0000000144E26AF0
void* sub_0000000144E26AF0(Object_144E26AF0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n40;
    return *(void**)sub_0000000144B84290(pLocal1, nArg2);
}
