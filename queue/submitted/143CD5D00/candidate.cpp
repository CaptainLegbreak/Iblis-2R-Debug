// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5D00;
struct Object_143CD5D00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143CD4AB0(void*);   // 0x0000000143CD4AB0

// 0x0000000143CD5D00
void* sub_0000000143CD5D00(Object_143CD5D00* pArg1)
{
    sub_0000000143CD4AB0(&pArg1->n08);
    sub_0000000143CD4AB0(&pArg1->n38);
    return pArg1;
}
