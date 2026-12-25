// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143501510;
struct Object_143501510
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned int n20;                       // 0x20
};

void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430

// 0x0000000143501510
void* sub_0000000143501510(Object_143501510* pArg1)
{
    return sub_00000001403B6430(&pArg1->n08, (void*)(unsigned long long)pArg1->n20);
}
