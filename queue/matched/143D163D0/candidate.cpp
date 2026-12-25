// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D163D0;
struct Object_143D163D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143E159B0(void*);   // 0x0000000143E159B0

// 0x0000000143D163D0
void* sub_0000000143D163D0(Object_143D163D0* pArg1, void* pArg2)
{
    return Erase(pArg2, sub_0000000143E159B0(&pArg1->n18));
}
