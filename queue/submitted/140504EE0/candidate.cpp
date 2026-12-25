// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140504EE0;
struct Object_140504EE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140504BE0(void*, void*);   // 0x0000000140504BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140504EE0
void* sub_0000000140504EE0(Object_140504EE0* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140504BE0(pLocal1, pArg3);
    return pArg1;
}
