// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9300;
struct Object_1444C9300
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001444C9300
void sub_00000001444C9300(Object_1444C9300* pArg1)
{
    sub_00000001442BA720(pArg1->p20);
    sub_00000001442BA720(pArg1->p28);
    sub_00000001442BA720(pArg1);
}
