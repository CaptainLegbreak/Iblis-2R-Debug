// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DD62D0;
struct Object_140DD62D0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_00000001403871B0(void*);   // 0x00000001403871B0

// 0x0000000140DD62D0
void sub_0000000140DD62D0(Object_140DD62D0* pArg1)
{
    sub_00000001403871B0(&pArg1->n60);
}
