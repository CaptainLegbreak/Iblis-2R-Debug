// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C931A0;
struct Object_142C931A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0

// 0x0000000142C931A0
void* sub_0000000142C931A0(Object_142C931A0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    pArg1->p10 = nullptr;
    return pArg1;
}
