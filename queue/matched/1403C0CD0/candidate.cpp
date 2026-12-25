// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C0CD0;
struct Object_1403C0CD0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001403BFA10(void*);   // 0x00000001403BFA10

// 0x00000001403C0CD0
void sub_00000001403C0CD0(Object_1403C0CD0* pArg1)
{
    sub_00000001403BFA10(&pArg1->n18);
    sub_00000001403BF9E0(&pArg1->n18);
}
