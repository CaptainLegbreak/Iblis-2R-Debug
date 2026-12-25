// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E8510;
struct Object_1451042D0;
struct Object_1451042D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_00000001450991F0(void*);   // 0x00000001450991F0
void* sub_00000001450E8510(Object_1450E8510**, void*, unsigned char, unsigned char);   // 0x00000001450E8510
void* sub_000000014510D430(void*);   // 0x000000014510D430

// 0x00000001451042D0
void* sub_00000001451042D0(Object_1451042D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014510D430(&pArg1->n08);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140352370(pArg4);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140352370(pArg3);
    void* pLocal4 = sub_00000001450991F0(pArg2);
    return sub_00000001450E8510((Object_1450E8510**)pLocal1, pLocal4, nLocal3, nLocal2);
}
