// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145357240;
struct Object_145357240_1;
struct Object_145357240_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145357240
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_00000001453584E0(void*, void*, void*, unsigned char);   // 0x00000001453584E0
void* sub_000000014535B8A0(void*);   // 0x000000014535B8A0

// 0x0000000145357240
bool sub_0000000145357240(Object_145357240* pArg1, void* pArg2)
{
    return sub_00000001453584E0(pArg1, pArg2, &((Object_145357240_1*)sub_000000014535B8A0(&pArg1->n28))->n08, *(unsigned char*)sub_000000014535B8A0(&pArg1->n28));
}
