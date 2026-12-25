// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAE380;
struct Object_143EAE380
{
    char _unk0x00[0x18];
    unsigned int an18[1];                   // 0x18
};

// 0x0000000143EAE380
void* sub_0000000143EAE380(Object_143EAE380* pArg1, int nArg2)
{
    return (void*)((long long)pArg1 + (unsigned long long)pArg1->an18[nArg2]);
}
