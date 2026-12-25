// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403500F0;
struct Object_1403500F0
{
    char _unk0x00[0x2AA0];
    unsigned char n2AA0;                    // 0x2AA0
};

void* sub_000000014035D2E0(void*);   // 0x000000014035D2E0

// 0x00000001403500F0
void* sub_00000001403500F0(Object_1403500F0* pArg1)
{
    return sub_000000014035D2E0(&pArg1->n2AA0);
}
