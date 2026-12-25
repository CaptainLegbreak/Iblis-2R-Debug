// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434314B0;
struct Object_1434314B0_1;
struct Object_1434314B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1434314B0
{
    char _unk0x00[0x1C8];
    Object_1434314B0_1* p1C8;               // 0x1C8
};

void* sub_0000000143433A30(void*, int);   // 0x0000000143433A30

// 0x00000001434314B0
void* sub_00000001434314B0(Object_1434314B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->p1C8->n08;
    return sub_0000000143433A30(pLocal1, nArg2);
}
