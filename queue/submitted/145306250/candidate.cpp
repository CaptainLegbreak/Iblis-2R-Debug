// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145306250;
struct Object_145306250
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000145306A00(void*, int, unsigned char, void*);   // 0x0000000145306A00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145306250
void sub_0000000145306250(Object_145306250* pArg1, int nArg2, unsigned char nArg3)
{
    Object_145306250* pLocal1 = pArg1;
    sub_0000000145306A00(pLocal1, nArg2, nArg3, &pArg1->n28);
}
