// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535C1C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
bool sub_000000014535BA00(void*, void*);   // 0x000000014535BA00
void* sub_000000014535C390(void*);   // 0x000000014535C390

// 0x000000014535C1C0
bool sub_000000014535C1C0(Object_14535C1C0* pArg1, void* pArg2)
{
    return sub_000000014535BA00(sub_000000014535C390(&pArg1->n08), *(void**)sub_0000000140352190(pArg2));
}
