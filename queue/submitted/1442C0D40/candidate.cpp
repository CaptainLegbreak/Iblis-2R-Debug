// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C0D40;
struct Object_1442C0D40
{
    char _unk0x00[0x1168];
    void* p1168;                            // 0x1168
    void* p1170;                            // 0x1170
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001442C10A0(void*);   // 0x00000001442C10A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C0D40
void sub_00000001442C0D40(Object_1442C0D40* pArg1)
{
    sub_00000001442C10A0(pArg1);
    sub_00000001442BA720(pArg1->p1168);
    pArg1->p1168 = nullptr;
    sub_00000001442BA720(pArg1->p1170);
    pArg1->p1170 = nullptr;
}
