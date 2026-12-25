// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403564C0;
struct Object_1403564C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000140356440(void*);   // 0x0000000140356440
void sub_0000000140356520(void*);   // 0x0000000140356520

// 0x00000001403564C0
void sub_00000001403564C0(Object_1403564C0* pArg1)
{
    sub_0000000140356520(&pArg1->n08);
    sub_0000000140356440(pArg1);
}
