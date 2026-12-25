// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1FBE0;
struct Object_140A1FBE0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_0000000140A1AFA0(void*);   // 0x0000000140A1AFA0

// 0x0000000140A1FBE0
void sub_0000000140A1FBE0(Object_140A1FBE0* pArg1)
{
    sub_0000000140A1AFA0(&pArg1->n70);
    sub_00000001403BF9E0(&pArg1->n70);
}
