// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086A2E0;
struct Object_14086A2E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_000000014086B1F0(void*);   // 0x000000014086B1F0

// 0x000000014086A2E0
void* sub_000000014086A2E0(Object_14086A2E0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = *(unsigned char*)sub_00000001404D39D0(pArg3);
    sub_000000014086B1F0(&pArg1->n08);
    return pArg1;
}
