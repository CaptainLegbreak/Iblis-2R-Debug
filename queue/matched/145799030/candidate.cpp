// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145799030;
struct Object_145799030
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000145799030
void* sub_0000000145799030(Object_145799030* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->nF8);
    return pArg2;
}
