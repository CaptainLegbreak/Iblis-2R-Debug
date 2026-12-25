// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143929E30;
struct Object_143929E30
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001439292B0(void*, unsigned char);   // 0x00000001439292B0
void sub_000000014392A7A0(void*);   // 0x000000014392A7A0

// 0x0000000143929E30
void* sub_0000000143929E30(Object_143929E30* pArg1)
{
    unsigned char nLocal1;
    sub_00000001439292B0(&pArg1->n00, nLocal1);
    sub_000000014392A7A0(pArg1);
    return pArg1;
}
