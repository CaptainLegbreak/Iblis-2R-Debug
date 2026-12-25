// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143611D20;
struct Object_143611D20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_0000000143604710(void*, void*);   // 0x0000000143604710

// 0x0000000143611D20
int sub_0000000143611D20(Object_143611D20* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    return sub_0000000143604710(pLocal1, pArg2);
}
