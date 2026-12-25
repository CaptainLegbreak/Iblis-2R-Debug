// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E5850;
struct Object_1403E5850
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void sub_00000001403E5800(void*, void*);   // 0x00000001403E5800

// 0x00000001403E5850
void sub_00000001403E5850(Object_1403E5850* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    sub_00000001403E5800(pLocal1, sub_00000001403352C0(pArg2));
}
