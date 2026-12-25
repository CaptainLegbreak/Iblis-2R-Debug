// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7F310;
struct Object_142E7F310
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

void* sub_0000000142E7EAE0(void*);   // 0x0000000142E7EAE0

// 0x0000000142E7F310
void* sub_0000000142E7F310(Object_142E7F310* pArg1)
{
    sub_0000000142E7EAE0(&pArg1->n00);
    pArg1->n10 = 0;
    return pArg1;
}
