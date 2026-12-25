// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0C80;
struct Object_1412C0C80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001412BE2B0(void*);   // 0x00000001412BE2B0

// 0x00000001412C0C80
void* sub_00000001412C0C80(Object_1412C0C80* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    sub_00000001412BE2B0(&pArg1->nC0);
    return pArg1;
}
