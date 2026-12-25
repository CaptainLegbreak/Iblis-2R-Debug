// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140723700;
struct Object_140723700
{
    void* _unk0x00[3];
};

bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
void* sub_00000001407252B0(void*, void*);   // 0x00000001407252B0

// 0x0000000140723700
bool sub_0000000140723700(void* pArg1, void* pArg2)
{
    Object_140723700 tLocal1;
    void* pLocal2 = sub_00000001407252B0(pArg1, &tLocal1);
    return sub_000000014041E1D0(pLocal2, pArg2);
}
