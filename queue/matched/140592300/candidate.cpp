// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140592300;
struct Object_140592300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001405902E0(void*, void*);   // 0x00000001405902E0

// 0x0000000140592300
void* sub_0000000140592300(Object_140592300* pArg1)
{
    void* pLocal1 = nullptr;
    return sub_00000001405902E0(&pArg1->n08, &pLocal1);
}
