// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F0A90;
struct Object_1451F0A90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001451E5D30(void*, void*);   // 0x00000001451E5D30
void* sub_00000001451F11E0(void*);   // 0x00000001451F11E0

// 0x00000001451F0A90
void* sub_00000001451F0A90(Object_1451F0A90* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)64, pArg2);
    void* pLocal2 = sub_00000001451F11E0(&pArg1->n08);
    return sub_00000001451E5D30(pLocal1, pLocal2);
}
