// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448A7120;
struct Object_1448A7120
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143D83430(void*, void*);   // 0x0000000143D83430
void* sub_00000001448A7480(void*, void*);   // 0x00000001448A7480

// 0x00000001448A7120
void* sub_00000001448A7120(Object_1448A7120* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, pArg3);
    void* pLocal1 = &pArg1->n28;
    sub_00000001448A7480(pLocal1, pArg2);
    return pArg1;
}
