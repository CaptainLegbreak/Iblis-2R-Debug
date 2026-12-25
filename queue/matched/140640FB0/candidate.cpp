// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140640FB0;
struct Object_140640FB0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

int sub_0000000140647D80(void*, void*);   // 0x0000000140647D80

// 0x0000000140640FB0
int sub_0000000140640FB0(Object_140640FB0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    return sub_0000000140647D80(pLocal1, &nArg2);
}
