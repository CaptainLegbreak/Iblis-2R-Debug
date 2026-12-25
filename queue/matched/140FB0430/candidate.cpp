// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB0430;
struct Object_140FB0430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    void* p118;                             // 0x118
};

void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10

// 0x0000000140FB0430
void* sub_0000000140FB0430(Object_140FB0430* pArg1)
{
    sub_00000001403FBB10(&pArg1->n00);
    pArg1->p118 = nullptr;
    return pArg1;
}
