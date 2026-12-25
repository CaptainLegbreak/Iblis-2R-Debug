// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143500090;
struct Object_143500090
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void sub_0000000143500840(void*);   // 0x0000000143500840

// 0x0000000143500090
void sub_0000000143500090(Object_143500090* pArg1)
{
    sub_0000000143500840(&pArg1->n70);
}
