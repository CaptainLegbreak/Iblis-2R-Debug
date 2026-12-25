// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FF6A0;
struct Object_1435FF6A0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

int sub_0000000143604710(void*, void*);   // 0x0000000143604710

// 0x00000001435FF6A0
int sub_00000001435FF6A0(Object_1435FF6A0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nF0;
    return sub_0000000143604710(pLocal1, pArg2);
}
