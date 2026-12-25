// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E30FC0;
struct Object_143E30FC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void sub_00000001403E5800(void*, void*);   // 0x00000001403E5800

// 0x0000000143E30FC0
void sub_0000000143E30FC0(Object_143E30FC0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001403E5800(pLocal1, sub_00000001403352C0(pArg2));
}
