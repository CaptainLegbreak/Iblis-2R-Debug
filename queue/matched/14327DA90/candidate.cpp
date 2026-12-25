// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327DA90;
struct Object_14327DA90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000142C0E440(void*);   // 0x0000000142C0E440
void* sub_000000014327D870(void*, void*, int, int);   // 0x000000014327D870
void* sub_000000014327DBB0(void*);   // 0x000000014327DBB0

// 0x000000014327DA90
void* sub_000000014327DA90(Object_14327DA90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return sub_000000014327D870(sub_000000014327DBB0(&pArg1->n08), *(void**)sub_0000000142C0E440(pArg2), *(int*)sub_0000000140DA8190(pArg3), *(int*)sub_0000000140DA8190(pArg4));
}
