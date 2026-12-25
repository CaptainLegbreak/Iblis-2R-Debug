// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D18F40;
struct Object_143D18F40
{
    char _unk0x00[0x50CC00];
    unsigned char n50CC00;                  // 0x50CC00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000143D18F40
void* sub_0000000143D18F40(Object_143D18F40* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n50CC00);
    return pArg2;
}
