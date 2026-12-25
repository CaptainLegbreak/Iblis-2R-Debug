// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C0D90
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001403BFB50(void*);   // 0x00000001403BFB50

// 0x00000001403C0D90
void sub_00000001403C0D90(Object_1403C0D90* pArg1)
{
    sub_00000001403BFB50(&pArg1->n80);
    sub_00000001403BF9E0(&pArg1->n80);
}
