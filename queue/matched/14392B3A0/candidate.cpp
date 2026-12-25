// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14392B3A0;
struct Object_14392B3A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_0000000143929AB0(void*);   // 0x0000000143929AB0
void* sub_0000000143929CD0(void*, void*, void*);   // 0x0000000143929CD0

// 0x000000014392B3A0
void* sub_000000014392B3A0(Object_14392B3A0* pArg1, void* pArg2)
{
    sub_0000000143929CD0(pArg2, pArg1->p08, sub_0000000143929AB0(&pArg1->n00));
    return pArg2;
}
