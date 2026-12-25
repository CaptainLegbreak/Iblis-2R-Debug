// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CF010;
struct Object_1442CF010
{
    char _unk0x00[0x3C8];
    void* p3C8;                             // 0x3C8
    char _unk0x3D0[0x30];
    void* p400;                             // 0x400
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442CF010
void sub_00000001442CF010(Object_1442CF010* pArg1)
{
    sub_00000001442BA720(pArg1->p3C8);
    pArg1->p3C8 = nullptr;
    sub_00000001442BA720(pArg1->p400);
    pArg1->p400 = nullptr;
}
