// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444748A0;
struct Object_1444748A0
{
    char _unk0x00[0x3C8];
    void* p3C8;                             // 0x3C8
    char _unk0x3D0[0x8];
    void* p3D8;                             // 0x3D8
    char _unk0x3E0[0x20];
    void* p400;                             // 0x400
    char _unk0x408[0x8];
    void* p410;                             // 0x410
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001444748A0
void sub_00000001444748A0(Object_1444748A0* pArg1)
{
    sub_00000001442BA720(pArg1->p3C8);
    pArg1->p3C8 = nullptr;
    sub_00000001442BA720(pArg1->p3D8);
    pArg1->p3D8 = nullptr;
    sub_00000001442BA720(pArg1->p400);
    pArg1->p400 = nullptr;
    sub_00000001442BA720(pArg1->p410);
    pArg1->p410 = nullptr;
}
