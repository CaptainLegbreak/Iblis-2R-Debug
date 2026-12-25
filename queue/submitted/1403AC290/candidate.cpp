// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403AC290;
struct Object_1403AC290
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001403AAB90(void*, void*, void*);   // 0x00000001403AAB90

// 0x00000001403AC290
void* sub_00000001403AC290(Object_1403AC290* pArg1, void* pArg2)
{
    sub_00000001403AAB90(pArg2, pArg1, pArg1->p10);
    return pArg2;
}
