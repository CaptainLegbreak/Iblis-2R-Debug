// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F3670;
struct Object_1431F3670
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001431F1C40(void*);   // 0x00000001431F1C40

// 0x00000001431F3670
void sub_00000001431F3670(Object_1431F3670* pArg1)
{
    sub_00000001431F1C40(&pArg1->n78);
    sub_00000001403BF9E0(&pArg1->n78);
}
