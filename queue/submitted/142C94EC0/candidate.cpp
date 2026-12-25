// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C94EC0;
struct Object_142C94EC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD7];
    unsigned char nD8;                      // 0xD8
};

void* sub_0000000142C866C0(void*);   // 0x0000000142C866C0
void* sub_0000000142C94F00(void*);   // 0x0000000142C94F00

// 0x0000000142C94EC0
void* sub_0000000142C94EC0(Object_142C94EC0* pArg1)
{
    sub_0000000142C866C0(&pArg1->n00);
    sub_0000000142C94F00(&pArg1->nD8);
    return pArg1;
}
